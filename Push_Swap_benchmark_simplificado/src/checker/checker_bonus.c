/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include "ft_printf.h"
#include "get_next_line_bonus.h"

static int	checker_error(t_node *a, t_node *b)
{
	gnl_clear();
	free_stack(a, b);
	write(STDERR_FILENO, "Error\n", 6);
	return (1);
}

static int	read_commands(t_node *a, t_node *b)
{
	char	*line;
	int		valid;

	line = get_next_line(STDIN_FILENO);
	while (line)
	{
		valid = checker_execute(line, a, b);
		free(line);
		if (!valid)
			return (1);
		line = get_next_line(STDIN_FILENO);
	}
	return (gnl_failed());
}

static int	print_result(t_node *a, t_node *b)
{
	int	valid;

	valid = (b->size == 0 && is_sorted(a));
	free_stack(a, b);
	if (valid)
		return (ft_printf("OK\n") < 0);
	return (ft_printf("KO\n") < 0);
}

int	main(int ac, char **av)
{
	t_node	a;
	t_node	b;

	if (ac < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	if (parse_stacks(ac, av, 1, &a))
		return (checker_error(&a, &b));
	b.arr = malloc((size_t)a.size * sizeof(int));
	if (!b.arr || read_commands(&a, &b))
		return (checker_error(&a, &b));
	return (print_result(&a, &b));
}
