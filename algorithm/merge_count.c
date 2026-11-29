/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_count.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:26:23 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 10:25:49 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	count_inversions(int *arr, int *tmp, long left, long right)
{
	t_merge	m;
	long	mid;
	long	count;

	if (left >= right)
		return (0);
	mid = left + (right - left) / 2;
	m.left = left;
	m.mid = mid;
	m.right = right;
	m.k = 0;
	count = count_inversions(arr, tmp, left, mid);
	count += count_inversions(arr, tmp, mid + 1, right);
	count += merge_count(arr, tmp, m);
	return (count);
}