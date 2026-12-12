/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:14:11 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 02:09:40 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;
	int	result;

	if (!str)
		str = "(null)";
	i = 0;
	while (str[i])
	{
		result = ft_putchar(str[i]);
		if (result < 0)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putunsigned(unsigned int nb)
{
	int	count;
	int	result;

	count = 0;
	if (nb >= 10)
	{
		count = ft_putunsigned(nb / 10);
		if (count < 0)
			return (-1);
	}
	result = ft_putchar((nb % 10) + '0');
	if (result < 0)
		return (-1);
	return (count + result);
}

int	ft_putnbr(int nb)
{
	long	number;
	int		count;
	int		result;

	number = nb;
	count = 0;
	if (number < 0)
	{
		count = ft_putchar('-');
		if (count < 0)
			return (-1);
		number = -number;
	}
	result = ft_putunsigned((unsigned int)number);
	if (result < 0)
		return (-1);
	return (count + result);
}

int	ft_puthex(unsigned int nb, char format)
{
	char	*digits;
	int		count;
	int		result;

	if (format == 'x')
		digits = "0123456789abcdef";
	else if (format == 'X')
		digits = "0123456789ABCDEF";
	else
		return (-1);
	count = 0;
	if (nb >= 16)
	{
		count = ft_puthex(nb / 16, format);
		if (count < 0)
			return (-1);
	}
	result = ft_putchar(digits[nb % 16]);
	if (result < 0)
		return (-1);
	return (count + result);
}
