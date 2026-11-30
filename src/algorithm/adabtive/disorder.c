/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 14:37:16 by kalhouda          #+#    #+#             */
/*   Updated: 2026/11/29 14:21:31 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	disorder(t_stack *stack)
{
	t_stack	*current;
	t_stack	*next;
	long	inversions;
	long	total;
	long	stack_len;

	stack_len = size(stack);
	if (stack_len < 2)
		return (0.0f);
	inversions = 0;
	current = stack;
	while (current)
	{
		next = current->next;
		while (next)
		{
			if (current->value > next->value)
				inversions++;
			next = next->next;
		}
		current = current->next;
	}
	total = stack_len * (stack_len - 1) / 2;
	return ((float)inversions / total);
}