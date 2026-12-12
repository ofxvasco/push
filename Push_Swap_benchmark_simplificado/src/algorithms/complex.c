/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	radix_pass(t_node *a, t_node *b, int bit)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size)
	{
		if ((a->arr[0] >> bit) & 1)
			ra(a);
		else
			pb(a, b);
		i++;
	}
	while (b->size > 0)
		pa(a, b);
}

int	complex_sort(t_node *a, t_node *b)
{
	int	bit;
	int	max;

	if (a->size < 2)
		return (0);
	if (assign_rank(a))
		return (1);
	max = a->size - 1;
	bit = 0;
	while ((max >> bit) != 0)
	{
		radix_pass(a, b, bit);
		if (is_sorted(a))
			break ;
		bit++;
	}
	return (0);
}
