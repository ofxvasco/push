/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_buff
{
	char	*buff;
	size_t	start;
	size_t	end;
	size_t	capacity;
	int		failed;
}	t_buff;

char	*get_next_line(int fd);
t_buff	*gnl_stash(void);
void	gnl_clear(void);
int		gnl_failed(void);
size_t	find_newline(char *buff, size_t start, size_t end);
char	*extract_line(char *buff, size_t start, size_t end);
void	compact_buffer(t_buff *stash);
int		grow_buffer(t_buff *stash);

#endif
