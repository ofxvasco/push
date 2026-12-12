/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:40:16 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	min_index(t_node *a)
{
	int	i;
	int	min;

	i = 1;
	min = 0;
	while (i < a->size)
	{
		if (a->arr[i] < a->arr[min])
			min = i;
		i++;
	}
	return (min);
}

void	selection_sort(t_node *a, t_node *b)
{
	while (!is_sorted(a))
	{
		move_top(a, min_index(a));
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
