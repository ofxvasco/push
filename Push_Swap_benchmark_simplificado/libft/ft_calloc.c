/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 18:33:02 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/26 18:48:14 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t			total;
	size_t			i;
	unsigned char	*s;

	if (size != 0 && count > (size_t)-1 / size)
		return (NULL);
	total = count * size;
	if (total == 0)
		total = 1;
	s = malloc(total);
	if (!s)
		return (NULL);
	i = 0;
	while (total > i)
	{
		s[i] = 0;
		i++;
	}
	return (s);
}
