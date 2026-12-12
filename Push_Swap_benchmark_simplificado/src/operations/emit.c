/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   emit.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	write_bytes(int fd, const char *str, size_t len)
{
	size_t	i;
	ssize_t	written;

	i = 0;
	while (i < len)
	{
		written = write(fd, &str[i], len - i);
		if (written <= 0)
			exit(1);
		i += (size_t)written;
	}
}

void	write_text(int fd, const char *str)
{
	write_bytes(fd, str, ft_strlen(str));
}

void	emit_operation(t_node *s, t_operation op)
{
	write_text(STDOUT_FILENO, operation_text(op));
	if (s->bench)
		s->bench->counts[op]++;
}
