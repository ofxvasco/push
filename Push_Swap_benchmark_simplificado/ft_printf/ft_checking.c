/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checking.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 01:21:47 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:22:14 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check_format(char specifier, va_list *args)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (specifier == 'u')
		return (ft_putunsigned(va_arg(*args, unsigned int)));
	if (specifier == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (specifier == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	if (specifier == 'X' || specifier == 'x')
		return (ft_puthex(va_arg(*args, unsigned int), specifier));
	if (specifier == '%')
		return (ft_putchar('%'));
	return (-1);
}
