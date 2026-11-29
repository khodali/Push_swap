/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:21:22 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 08:51:30 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	init_bench(t_bench *bench, t_stack_list *original)
{
	int	success;

	*bench = (t_bench){0};
	bench->simple_a = clone_stack(original, &success);
	if (!success)
		return (0);
	bench->medium_a = clone_stack(original, &success);
	if (!success)
	{
		free_bench(bench);
		return (0);
	}
	bench->complex_a = clone_stack(original, &success);
	if (!success)
	{
		free_bench(bench);
		return (0);
	}
	return (1);
}
