/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:41:37 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_node *a)
{
	if (a->size < 2)
		return ;
	swap(a);
	emit_operation(a, OP_SA);
}

void	sb(t_node *b)
{
	if (b->size < 2)
		return ;
	swap(b);
	emit_operation(b, OP_SB);
}

void	ss(t_node *a, t_node *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	swap(a);
	swap(b);
	emit_operation(a, OP_SS);
}
