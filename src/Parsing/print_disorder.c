/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 11:00:12 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 11:00:14 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_disorder(float disorder)
{
	int	n;
	int	decimal;

	n = (int)(disorder * 100);
	decimal = (int)(disorder * 10000) % 100;
	printf_str("[bench] disorder: ");
	printf_number(n);
	printf_char('.');
	if (decimal < 10)
		printf_char('0');
	printf_number(decimal);
	printf_str("%\n");
}
