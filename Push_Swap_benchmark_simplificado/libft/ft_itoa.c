/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 05:42:43 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/21 08:06:23 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_itoa(int n)
{
	char	buf[12];
	long	nb;
	size_t	i;

	nb = n;
	if (nb < 0)
		nb = -nb;
	i = 11;
	buf[i] = '\0';
	while (nb > 0 || i == 11)
	{
		i--;
		buf[i] = nb % 10 + '0';
		nb /= 10;
	}
	if (n < 0)
	{
		i--;
		buf[i] = '-';
	}
	return (ft_strdup(&buf[i]));
}
