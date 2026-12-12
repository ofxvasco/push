/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 18:18:08 by azamhaou          #+#    #+#             */
/*   Updated: 2026/10/22 13:17:44 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t		i;
	char		*st;
	size_t		len;

	if (!s1)
		return (NULL);
	len = ft_strlen(s1);
	i = 0;
	st = malloc(len + 1);
	if (!st)
		return (NULL);
	while (s1[i])
	{
		st[i] = s1[i];
		i++;
	}
	st[i] = '\0';
	return (st);
}
