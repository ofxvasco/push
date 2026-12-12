/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 17:59:53 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/22 16:10:44 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	char			*returno;
	unsigned char	sea;

	i = 0;
	returno = NULL;
	sea = (unsigned char)c;
	while (s[i])
	{
		if ((unsigned char)s[i] == sea)
			returno = (char *)&s[i];
		i++;
	}
	if (sea == '\0')
		return ((char *)&s[i]);
	return (returno);
}
