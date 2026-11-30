/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:26:01 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 13:36:18 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_algorithm	get_adaptive_strategy(float disorder_value)
{
	if (disorder_value < 0.2f)
		return (SIMPLE);
	if (disorder_value < 0.5f)
		return (MEDIUM);
	return (COMPLEX);
}
