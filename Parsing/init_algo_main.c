/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_algo_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 09:01:53 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 09:02:15 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	initialize_program(t_stack_list *a, t_stack_list *b,
		t_operations *stats)
{
	*a = (t_stack_list){0};
	*b = (t_stack_list){0};
	*stats = (t_operations){0};
}

int	initialize_input_and_return_bench(int argc, char **argv, t_stack_list *a,
		t_algorithm *strategy)
{
	int	start;
	int	bench;

	*strategy = check_flags(argc, argv, &start, &bench);
	if (*strategy == INVALID)
		return (-1);
	if (parse_arguments(argc, argv, start, a) == -1)
		return (-1);
	return (bench);
}
