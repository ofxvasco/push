/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunk(t_node *a, t_node *b, int min, int max)
{
	int	i;
	int	mid;

	mid = min + (max - min) / 2;
	i = find_nearest(a, min, max);
	while (i != -1)
	{
		move_top(a, i);
		pb(a, b);
		if (b->size > 1 && b->arr[0] <= mid)
			rb(b);
		i = find_nearest(a, min, max);
	}
}

static void	rebuild_stack(t_node *a, t_node *b)
{
	int	i;

	i = find_max(b);
	while (i != -1)
	{
		move_top_b(b, i);
		pa(a, b);
		i = find_max(b);
	}
}

int	medium_sort(t_node *a, t_node *b)
{
	int	size;
	int	chunk_size;
	int	min;
	int	max;

	if (assign_rank(a))
		return (1);
	size = a->size;
	chunk_size = get_chunk_size(size);
	min = 0;
	while (min < size)
	{
		if (size - min < chunk_size)
			max = size - 1;
		else
			max = min + chunk_size - 1;
		push_chunk(a, b, min, max);
		min = max + 1;
	}
	rebuild_stack(a, b);
	return (0);
}
