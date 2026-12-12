/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:35 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

const char	*operation_text(t_operation op)
{
	static const char *const	lines[OP_COUNT] = {
		"sa\n", "sb\n", "ss\n", "pa\n", "pb\n", "ra\n",
		"rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"
	};

	return (lines[op]);
}

void	transfer(t_node *from, t_node *to)
{
	int	i;

	i = to->size;
	while (i > 0)
	{
		to->arr[i] = to->arr[i - 1];
		i--;
	}
	to->arr[0] = from->arr[0];
	i = 0;
	while (i < from->size - 1)
	{
		from->arr[i] = from->arr[i + 1];
		i++;
	}
	to->size++;
	from->size--;
}

void	swap(t_node *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->arr[0];
	s->arr[0] = s->arr[1];
	s->arr[1] = tmp;
}

void	rotate(t_node *s)
{
	int	tmp;
	int	i;

	if (s->size < 2)
		return ;
	tmp = s->arr[0];
	i = 0;
	while (i < s->size - 1)
	{
		s->arr[i] = s->arr[i + 1];
		i++;
	}
	s->arr[i] = tmp;
}

void	rev_rotate(t_node *s)
{
	int	tmp;
	int	i;

	if (s->size < 2)
		return ;
	i = s->size - 1;
	tmp = s->arr[i];
	while (i > 0)
	{
		s->arr[i] = s->arr[i - 1];
		i--;
	}
	s->arr[0] = tmp;
}
