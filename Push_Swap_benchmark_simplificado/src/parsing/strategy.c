/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	same(const char *a, const char *b)
{
	while (*a && *a == *b)
	{
		a++;
		b++;
	}
	return (*a == *b);
}

static int	set_strategy(const char *flag, t_strategy *mode)
{
	if (same(flag, "--simple"))
		*mode = SIMPLE;
	else if (same(flag, "--medium"))
		*mode = MEDIUM;
	else if (same(flag, "--complex"))
		*mode = COMPLEX;
	else if (same(flag, "--adaptive"))
		*mode = ADAPTIVE;
	else
		return (1);
	return (0);
}

int	read_options(int ac, char **av, t_options *options)
{
	int	mode_set;

	options->first = 1;
	options->mode = ADAPTIVE;
	options->bench = 0;
	mode_set = 0;
	while (options->first < ac && av[options->first][0] == '-'
		&& av[options->first][1] == '-')
	{
		if (same(av[options->first], "--bench"))
		{
			if (options->bench)
				return (1);
			options->bench = 1;
		}
		else
		{
			if (mode_set || set_strategy(av[options->first], &options->mode))
				return (1);
			mode_set = 1;
		}
		options->first++;
	}
	return (0);
}
