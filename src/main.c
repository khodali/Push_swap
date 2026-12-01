/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kalhouda <kalhouda@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:16:47 by kalhouda          #+#    #+#             */
/*   Updated: 2026/12/01 11:50:52 by kalhouda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int initialize_ranks(t_stack_list *a)
{
	int *rank;
	int len;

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

void execute_strategy(t_algorithm strategy, t_stack_list *a, t_stack_list *b,
					  t_operations *stats)
{
	if (strategy == SIMPLE)
		simple_sort(a, b, stats);
	else if (strategy == MEDIUM)
		sort_chunks(a, b, stats);
	else if (strategy == COMPLEX)
		radix_sort(a, b, stats);
}

int is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (-1);
		stack = stack->next;
	}
	return (1);
}

int prepare_strategy(t_stack_list *a, t_algorithm *strategy,
					 int bench, t_bench *data)
{
	data->disorder_value = 0.0f;
	data->adaptive = (*strategy == ADAPTIVE);
	if (bench || data->adaptive)
	{
		data->disorder_value = disorder(a->head);
		if (data->disorder_value < 0.0f)
			return (-1);
	}
	if (data->adaptive)
		*strategy = get_adaptive_strategy(data->disorder_value);
	return (1);
}

int main(int argc, char **argv)
{
	t_stack_list a;
	t_stack_list b;
	t_algorithm strategy;
	t_operations stats;
	t_bench data;

	initialize_program(&a, &b, &stats);
	data.enabled = initialize_input_and_return_bench(argc, argv, &a, &strategy);
	if (data.enabled == -1 || initialize_ranks(&a) == -1)
		return (handle_error(&a, &b));
	if (prepare_strategy(&a, &strategy, data.enabled, &data) == -1)
		return (handle_error(&a, &b));
	if (is_sorted(a.head) == -1)
		execute_strategy(strategy, &a, &b, &stats);
	if (data.enabled)
		print_bench(data.disorder_value,
					get_strategy_name(strategy, data.adaptive), &stats);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
