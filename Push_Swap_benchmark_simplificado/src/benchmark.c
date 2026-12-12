/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static void	print_count(unsigned long long value)
{
	char	digits[sizeof(value) * CHAR_BIT];
	int		i;

	i = sizeof(digits);
	while (1)
	{
		i--;
		digits[i] = '0' + value % 10;
		value /= 10;
		if (value == 0)
			break ;
	}
	write_bytes(STDERR_FILENO, &digits[i], sizeof(digits) - i);
}

static void	print_disorder(double value)
{
	unsigned int	hundredths;

	hundredths = (unsigned int)(value * 10000.0 + 0.5);
	write_text(STDERR_FILENO, "[bench] disorder:  ");
	print_count(hundredths / 100);
	write_text(STDERR_FILENO, ".");
	if (hundredths % 100 < 10)
		write_text(STDERR_FILENO, "0");
	print_count(hundredths % 100);
	write_text(STDERR_FILENO, "%\n");
}

static void	print_strategy(t_strategy mode, t_strategy used)
{
	static const char *const	names[] = {
		"Adaptive", "Simple", "Medium", "Complex"
	};
	static const char *const	complexities[] = {
		"", "O(n^2)", "O(n√n)", "O(n log n)"
	};

	write_text(STDERR_FILENO, "[bench] strategy:  ");
	write_text(STDERR_FILENO, names[mode]);
	write_text(STDERR_FILENO, " / ");
	write_text(STDERR_FILENO, complexities[used]);
	write_text(STDERR_FILENO, "\n");
}

static void	print_operations(const t_bench *bench, int first, int end)
{
	const char	*line;
	int			i;

	i = first;
	write_text(STDERR_FILENO, "[bench]");
	while (i < end)
	{
		line = operation_text((t_operation)i);
		write_text(STDERR_FILENO, " ");
		write_bytes(STDERR_FILENO, line, ft_strlen(line) - 1);
		write_text(STDERR_FILENO, ": ");
		print_count(bench->counts[i]);
		i++;
	}
	write_text(STDERR_FILENO, "\n");
}

void	bench_report(const t_bench *bench, double value,
		t_strategy mode, t_strategy used)
{
	unsigned long long	total;
	int					i;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		total += bench->counts[i];
		i++;
	}
	print_disorder(value);
	print_strategy(mode, used);
	write_text(STDERR_FILENO, "[bench] total_ops:  ");
	print_count(total);
	write_text(STDERR_FILENO, "\n");
	print_operations(bench, OP_SA, OP_RA);
	print_operations(bench, OP_RA, OP_COUNT);
}
