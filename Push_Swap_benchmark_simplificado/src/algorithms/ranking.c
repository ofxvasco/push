/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	calculate_ranks(t_node *stack, int *ranks)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	while (i < stack->size)
	{
		j = 0;
		count = 0;
		while (j < stack->size)
		{
			if (stack->arr[j] < stack->arr[i])
				count++;
			j++;
		}
		ranks[i] = count;
		i++;
	}
}

int	assign_rank(t_node *stack)
{
	int	*rank;
	int	i;

	if (stack->size == 0)
		return (0);
	rank = malloc((size_t)stack->size * sizeof(int));
	if (!rank)
		return (1);
	calculate_ranks(stack, rank);
	i = 0;
	while (i < stack->size)
	{
		stack->arr[i] = rank[i];
		i++;
	}
	free(rank);
	return (0);
}
