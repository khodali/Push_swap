/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_main_for_norminatte.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatamle <mhatamle@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:17:29 by mhatamle          #+#    #+#             */
/*   Updated: 2026/11/29 13:56:54 by mhatamle         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	handle_error(t_stack_list *a, t_stack_list *b)
{
	free_stack(a);
	free_stack(b);
	return (1);
}
