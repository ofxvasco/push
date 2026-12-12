/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 12:56:53 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_node *a)
{
	if (a->size < 2)
		return ;
	rotate(a);
	emit_operation(a, OP_RA);
}

void	rb(t_node *b)
{
	if (b->size < 2)
		return ;
	rotate(b);
	emit_operation(b, OP_RB);
}

void	rr(t_node *a, t_node *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	rotate(a);
	rotate(b);
	emit_operation(a, OP_RR);
}
