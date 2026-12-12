/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:10:33 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/26 20:13:22 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*s1;
	size_t				i;
	unsigned char		buscar;

	s1 = s;
	buscar = (unsigned char )c ;
	i = 0;
	while (n > 0)
	{
		if (s1[i] == buscar)
			return ((void *)&s1[i]);
		i++;
		n--;
	}
	return (NULL);
}
