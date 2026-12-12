/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 03:33:55 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/17 16:41:15 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*dest;
	const unsigned char	*source;
	size_t				i;

	dest = dst;
	source = src;
	if (dest == NULL && source == NULL)
		return (dst);
	i = 0;
	while (dest < source && i < len)
	{
		dest[i] = source[i];
		i++;
	}
	while (dest > source && len > 0)
	{
		len--;
		dest[len] = source[len];
	}
	return (dst);
}
