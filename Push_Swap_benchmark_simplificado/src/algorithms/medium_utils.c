/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_chunk_size(int size)
{
	long long	root;

	root = 1;
	while (size > root * root)
		root++;
	return ((int)root);
}

int	find_nearest(t_node *stack, int min, int max)
{
	int	start;
	int	end;

	start = 0;
	end = stack->size - 1;
	while (start < stack->size
		&& (stack->arr[start] < min || stack->arr[start] > max))
		start++;
	if (start == stack->size)
		return (-1);
	while (end >= 0
		&& (stack->arr[end] < min || stack->arr[end] > max))
		end--;
	if (start < stack->size - end)
		return (start);
	return (end);
}

void	move_top(t_node *stack, int index)
{
	if (index < 0 || index >= stack->size)
		return ;
	if (index < stack->size - index)
	{
		while (index > 0)
		{
			ra(stack);
			index--;
		}
	}
	else
	{
		while (index < stack->size)
		{
			rra(stack);
			index++;
		}
	}
}

int	find_max(t_node *stack)
{
	int	i;
	int	max_index;

	if (stack->size == 0)
		return (-1);
	max_index = 0;
	i = 1;
	while (i < stack->size)
	{
		if (stack->arr[i] > stack->arr[max_index])
			max_index = i;
		i++;
	}
	return (max_index);
}

void	move_top_b(t_node *b, int index)
{
	if (index < 0 || index >= b->size)
		return ;
	if (index < b->size - index)
	{
		while (index > 0)
		{
			rb(b);
			index--;
		}
	}
	else
	{
		while (index < b->size)
		{
			rrb(b);
			index++;
		}
	}
}
