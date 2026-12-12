/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 16:20:51 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/01 00:46:47 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*nudo;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		nudo = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = nudo;
	}
}
