/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:42:03 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_dup(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

static int	scan_arg(const char *s, int *arr, int *count)
{
	int	value;
	int	initial;
	int	length;
	int	i;

	initial = *count;
	i = 0;
	while (s[i])
	{
		while (i < INT_MAX && is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		length = parse_number(&s[i], &value);
		if (*count == INT_MAX || length < 0 || length > INT_MAX - i)
			return (1);
		if (arr)
			arr[*count] = value;
		(*count)++;
		i += length;
	}
	return (*count == initial);
}

static int	scan_args(int ac, char **av, int *arr, int *count)
{
	int	i;

	i = 0;
	*count = 0;
	while (i < ac)
	{
		if (scan_arg(av[i], arr, count))
			return (1);
		i++;
	}
	return (0);
}

int	parse_stacks(int ac, char **av, int first, t_node *a)
{
	int	count;

	if (scan_args(ac - first, av + first, NULL, &count))
		return (1);
	if (!count)
		return (0);
	if ((size_t)count > (size_t)-1 / sizeof(int))
		return (1);
	a->arr = malloc((size_t)count * sizeof(int));
	if (!a->arr)
		return (1);
	if (scan_args(ac - first, av + first, a->arr, &a->size))
		return (1);
	return (is_dup(a->arr, a->size));
}
