/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:22:00 by azamhaou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	read_digits(const char *str, int i, long long limit, long long *n)
{
	int	digit;

	*n = 0;
	if (str[i] < '0' || str[i] > '9')
		return (-1);
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if (i == INT_MAX || *n > (limit - digit) / 10)
			return (-1);
		*n = *n * 10 + digit;
		i++;
	}
	if (str[i] && !is_space(str[i]))
		return (-1);
	return (i);
}

int	parse_number(const char *str, int *value)
{
	long long	n;
	long long	limit;
	int			sign;
	int			i;

	i = 0;
	sign = 1;
	limit = INT_MAX;
	if (str[i] == '-')
	{
		sign = -1;
		limit = -(long long)INT_MIN;
	}
	if (str[i] == '-' || str[i] == '+')
		i++;
	i = read_digits(str, i, limit, &n);
	if (i < 0)
		return (-1);
	*value = (int)(n * sign);
	return (i);
}
