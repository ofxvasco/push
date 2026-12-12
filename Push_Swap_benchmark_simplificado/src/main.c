/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	fail(t_node *a, t_node *b)
{
	free_stack(a, b);
	write(STDERR_FILENO, "Error\n", 6);
	return (1);
}

static int	sort(t_node *a, t_node *b, t_strategy mode)
{
	if (mode == SIMPLE)
	{
		selection_sort(a, b);
		return (0);
	}
	if (mode == MEDIUM)
		return (medium_sort(a, b));
	return (complex_sort(a, b));
}

static int	sort_and_report(t_node *a, t_node *b, t_strategy mode)
{
	int			sorted;
	double		value;
	t_strategy	used;

	sorted = is_sorted(a);
	value = 0.0;
	if (!sorted)
		value = disorder(a);
	used = mode;
	if (mode == ADAPTIVE)
		used = adaptive_strategy(value);
	if (!sorted)
	{
		b->arr = malloc((size_t)a->size * sizeof(int));
		if (!b->arr || sort(a, b, used))
			return (1);
	}
	if (a->size != 0 && a->bench)
		bench_report(a->bench, value, mode, used);
	return (0);
}

int	main(int ac, char **av)
{
	t_node		a;
	t_node		b;
	t_options	options;
	t_bench		bench;

	init_stack(&a);
	init_stack(&b);
	if (read_options(ac, av, &options))
		return (fail(&a, &b));
	if (options.bench)
	{
		ft_bzero(&bench, sizeof(bench));
		a.bench = &bench;
		b.bench = &bench;
	}
	if (parse_stacks(ac, av, options.first, &a)
		|| sort_and_report(&a, &b, options.mode))
		return (fail(&a, &b));
	free_stack(&a, &b);
	return (0);
}
