/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 09:01:46 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 09:02:29 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	my_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	if (s1 == NULL || s2 == NULL)
		return (0);
	while (s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

t_algorithm	check_flags(int argc, char **argv, int *start, int *bench)
{
	t_algorithm	strategy;

	strategy = ADAPTIVE;
	*start = 1;
	*bench = 0;
	while (*start < argc && argv[*start][0] == '-' && argv[*start][1] == '-')
	{
		if (my_strcmp(argv[*start], "--simple") == 0)
			strategy = SIMPLE;
		else if (my_strcmp(argv[*start], "--medium") == 0)
			strategy = MEDIUM;
		else if (my_strcmp(argv[*start], "--complex") == 0)
			strategy = COMPLEX;
		else if (my_strcmp(argv[*start], "--adaptive") == 0)
			strategy = ADAPTIVE;
		else if (my_strcmp(argv[*start], "--bench") == 0)
			*bench = 1;
		else
		{
			write(2, "Error\n", 6);
			return (INVALID);
		}
		(*start)++;
	}
	return (strategy);
}

int	load_arguments(int count, char **args, int start, t_stack_list *a)
{
	while (start < count)
	{
		if (validate_and_add(a, args[start]) == -1)
		{
			write(2, "Error\n", 6);
			free_stack(a);
			return (-1);
		}
		start++;
	}
	if (!a->head)
	{
		write(2, "Error\n", 6);
		return (-1);
	}
	else
		return (1);
}

int	parse_arguments(int argc, char **argv, int start, t_stack_list *a)
{
	char	**numbers;
	int		count;
	int		error;

	if (start >= argc)
	{
		write(2, "Error\n", 6);
		return (-1);
	}
	if (argc - start == 1)
	{
		numbers = ft_split(argv[start], ' ');
		if (!numbers)
			return (-1);
		count = 0;
		while (numbers[count])
			count++;
		error = load_arguments(count, numbers, 0, a);
		free_split(numbers);
		return (error);
	}
	return (load_arguments(argc, argv, start, a));
}
