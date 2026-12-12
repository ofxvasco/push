/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:41:01 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_node *s)
{
	s->arr = NULL;
	s->size = 0;
	s->bench = NULL;
}

void	free_stack(t_node *a, t_node *b)
{
	free(a->arr);
	free(b->arr);
	a->arr = NULL;
	b->arr = NULL;
	a->size = 0;
	b->size = 0;
}

int	is_sorted(t_node *a)
{
	int	i;

	i = 1;
	while (i < a->size)
	{
		if (a->arr[i - 1] > a->arr[i])
			return (0);
		i++;
	}
	return (1);
}
