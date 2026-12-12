/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_state_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

t_buff	*gnl_stash(void)
{
	static t_buff	stash;

	return (&stash);
}

void	gnl_clear(void)
{
	t_buff	*stash;

	stash = gnl_stash();
	free(stash->buff);
	stash->buff = NULL;
	stash->start = 0;
	stash->end = 0;
	stash->capacity = 0;
	stash->failed = 0;
}

int	gnl_failed(void)
{
	return (gnl_stash()->failed);
}
