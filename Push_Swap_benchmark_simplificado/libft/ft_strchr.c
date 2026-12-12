/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 16:46:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/22 16:10:17 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	sea;

	i = 0;
	sea = (unsigned char)c;
	while (s[i])
	{
		if ((unsigned char)s[i] == sea)
			return ((char *)&s[i]);
		i++;
	}
	if (sea == '\0')
		return ((char *)&s[i]);
	return (NULL);
}
