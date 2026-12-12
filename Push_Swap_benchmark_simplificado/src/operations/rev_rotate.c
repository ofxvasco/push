/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:22:58 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_node *a)
{
	if (a->size < 2)
		return ;
	rev_rotate(a);
	emit_operation(a, OP_RRA);
}

void	rrb(t_node *b)
{
	if (b->size < 2)
		return ;
	rev_rotate(b);
	emit_operation(b, OP_RRB);
}

void	rrr(t_node *a, t_node *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	rev_rotate(a);
	rev_rotate(b);
	emit_operation(a, OP_RRR);
}
