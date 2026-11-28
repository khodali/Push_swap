/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kalhouda <kalhouda@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:29:33 by kalhouda          #+#    #+#             */
/*   Updated: 2026/11/28 20:29:57 by kalhouda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void simple_sort(t_stack_list *a, t_stack_list *b, t_operations *stats)
{
	while (a->head)
	{
		rotate_min_to_top(a, stats);
		pb(a, b, stats);
	}
	while (b->head)
	{
		pa(a, b, stats);
	}
}
