/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:16:47 by kalhouda          #+#    #+#             */
/*   Updated: 2026/11/29 09:00:57 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	initialize_ranks(t_stack_list *a)
{
	int	*rank;
	int	len;

	len = size(a->head);
	rank = get_rank(a->head);
	if (!rank)
		return (-1);
	if (!init_rank(a, rank, len))
	{
		free(rank);
		return (-1);
	}
	free(rank);
	return (1);
}

void	execute_strategy(t_algorithm strategy, t_stack_list *a, t_stack_list *b,
		t_operations *stats)
{
	if (strategy == SIMPLE)
		simple_sort(a, b, stats);
	else if (strategy == MEDIUM)
		sort_chunks(a, b, stats);
	else if (strategy == COMPLEX)
		radix_sort(a, b, stats);
	else if (strategy == ADAPTIVE)
		adaptive_sort(a, b, stats);
}

int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (-1);
		stack = stack->next;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack_list	a;
	t_stack_list	b;
	t_algorithm		strategy;
	t_operations	stats;
	int				bench;

	initialize_program(&a, &b, &stats);
	bench = initialize_input_and_return_bench(argc, argv, &a, &strategy);
	if (bench == -1 || initialize_ranks(&a) == -1)
	{
		free_stack(&a);
		free_stack(&b);
		return (1);
	}
	if (is_sorted(a.head) == -1)
		execute_strategy(strategy, &a, &b, &stats);
	return (0);
}
