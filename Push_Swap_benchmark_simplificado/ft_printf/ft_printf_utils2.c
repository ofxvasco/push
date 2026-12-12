/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 01:39:44 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 02:10:05 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_ptr(unsigned long nb)
{
	char	*digits;
	int		count;
	int		result;

	digits = "0123456789abcdef";
	count = 0;
	if (nb >= 16)
	{
		count = ft_puthex_ptr(nb / 16);
		if (count < 0)
			return (-1);
	}
	result = ft_putchar(digits[nb % 16]);
	if (result < 0)
		return (-1);
	return (count + result);
}

int	ft_putptr(void *ptr)
{
	int	count;
	int	result;

	if (!ptr)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	if (count < 0)
		return (-1);
	result = ft_puthex_ptr((unsigned long)ptr);
	if (result < 0)
		return (-1);
	return (count + result);
}
