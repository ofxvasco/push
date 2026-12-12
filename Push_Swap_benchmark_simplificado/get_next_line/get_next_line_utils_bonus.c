/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	find_newline(char *buff, size_t start, size_t end)
{
	while (start < end && buff[start] != '\n')
		start++;
	return (start);
}

char	*extract_line(char *buff, size_t start, size_t end)
{
	char	*line;
	size_t	i;
	size_t	len;

	if (!buff || end < start)
		return (NULL);
	len = end - start + 1;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (i < len)
	{
		line[i] = buff[start + i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

void	compact_buffer(t_buff *stash)
{
	size_t	i;
	size_t	remaining;

	remaining = stash->end - stash->start;
	i = 0;
	while (i < remaining)
	{
		stash->buff[i] = stash->buff[stash->start + i];
		i++;
	}
	stash->start = 0;
	stash->end = remaining;
}

int	grow_buffer(t_buff *stash)
{
	char	*new_buff;
	size_t	new_capacity;
	size_t	i;

	new_capacity = stash->capacity * 2;
	if (new_capacity <= stash->capacity)
		return (0);
	new_buff = malloc(new_capacity);
	if (!new_buff)
		return (0);
	i = 0;
	while (i < stash->end)
	{
		new_buff[i] = stash->buff[i];
		i++;
	}
	free(stash->buff);
	stash->buff = new_buff;
	stash->capacity = new_capacity;
	return (1);
}
