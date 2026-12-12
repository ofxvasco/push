/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:14:28 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/01 00:40:52 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s, const char *d, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	d_len;

	if (d[0] == '\0')
		return ((char *)s);
	d_len = ft_strlen(d);
	if (d_len > len)
		return (NULL);
	i = 0;
	while (i < len && s[i])
	{
		j = 0;
		while (j < d_len && i + j < len
			&& s[i + j] == d[j])
			j++;
		if (j == d_len)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}
