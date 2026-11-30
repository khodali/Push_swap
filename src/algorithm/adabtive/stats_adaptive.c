/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stats_adaptive.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:13:06 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 13:58:43 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*get_adaptive_name(t_algorithm strategy)
{
	if (strategy == SIMPLE)
		return ("Adaptive / O(n²)");
	if (strategy == MEDIUM)
		return ("Adaptive / O(n√n)");
	return ("Adaptive / O(n log n)");
}

static const char	*get_manual_name(t_algorithm strategy)
{
	if (strategy == SIMPLE)
		return ("Simple / O(n²)");
	if (strategy == MEDIUM)
		return ("Medium / O(n√n)");
	return ("Complex / O(n log n)");
}

const char	*get_strategy_name(t_algorithm strategy, int adaptive)
{
	if (adaptive)
		return (get_adaptive_name(strategy));
	return (get_manual_name(strategy));
}
