/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:35 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_node *a, t_node *b)
{
	if (b->size == 0)
		return ;
	transfer(b, a);
	emit_operation(a, OP_PA);
}

void	pb(t_node *a, t_node *b)
{
	if (a->size == 0)
		return ;
	transfer(a, b);
	emit_operation(a, OP_PB);
}
