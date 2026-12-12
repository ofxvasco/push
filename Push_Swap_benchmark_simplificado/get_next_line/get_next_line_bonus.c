/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static int	init_buffer(t_buff *stash)
{
	stash->capacity = (size_t)BUFFER_SIZE;
	stash->buff = malloc(stash->capacity);
	if (!stash->buff)
		return (0);
	return (1);
}

static ssize_t	fill_buffer(int fd, t_buff *stash)
{
	ssize_t	n;
	size_t	count;

	count = 0;
	if (BUFFER_SIZE > 0)
		count = (size_t)BUFFER_SIZE;
	if (stash->capacity - stash->end < count)
	{
		if (stash->start > 0)
			compact_buffer(stash);
		while (stash->capacity - stash->end < count)
		{
			if (!grow_buffer(stash))
				return (-1);
		}
	}
	n = read(fd, stash->buff + stash->end, count);
	if (n > 0)
		stash->end += (size_t)n;
	return (n);
}

static char	*find_line(t_buff *stash, int *found)
{
	size_t	pos;
	char	*line;

	pos = find_newline(stash->buff, stash->start, stash->end);
	*found = (pos < stash->end);
	if (!*found)
		return (NULL);
	line = extract_line(stash->buff, stash->start, pos);
	if (line)
		stash->start = pos + 1;
	return (line);
}

static char	*finish_stash(t_buff *stash, ssize_t n)
{
	char	*line;

	line = NULL;
	if (n == 0 && stash->start < stash->end)
	{
		line = extract_line(stash->buff, stash->start, stash->end - 1);
		if (!line)
			n = -1;
	}
	gnl_clear();
	stash->failed = (n < 0);
	return (line);
}

char	*get_next_line(int fd)
{
	t_buff	*stash;
	char	*line;
	ssize_t	n;
	int		found;

	stash = gnl_stash();
	stash->failed = 0;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (finish_stash(stash, -1));
	if (!stash->buff && !init_buffer(stash))
		return (finish_stash(stash, -1));
	while (1)
	{
		line = find_line(stash, &found);
		if (found && !line)
			return (finish_stash(stash, -1));
		if (found)
			return (line);
		n = fill_buffer(fd, stash);
		if (n <= 0)
			return (finish_stash(stash, n));
	}
}
