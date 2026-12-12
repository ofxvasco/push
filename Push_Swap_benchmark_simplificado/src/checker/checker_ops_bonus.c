/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azamhaou <azamhaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 00:51:03 by azamhaou          #+#    #+#             */
/*   Updated: 2026/11/10 01:41:24 by azamhaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	same_command(const char *line, const char *name)
{
	int	i;

	i = 0;
	while (line[i] && line[i] == name[i])
		i++;
	return (line[i] == name[i]);
}

static void	execute_operation(t_operation op, t_node *a, t_node *b)
{
	if (op == OP_PA && b->size > 0)
		transfer(b, a);
	if (op == OP_PB && a->size > 0)
		transfer(a, b);
	if (op == OP_SA || op == OP_SS)
		swap(a);
	if (op == OP_SB || op == OP_SS)
		swap(b);
	if (op == OP_RA || op == OP_RR)
		rotate(a);
	if (op == OP_RB || op == OP_RR)
		rotate(b);
	if (op == OP_RRA || op == OP_RRR)
		rev_rotate(a);
	if (op == OP_RRB || op == OP_RRR)
		rev_rotate(b);
}

int	checker_execute(const char *line, t_node *a, t_node *b)
{
	int	i;

	i = 0;
	while (i < OP_COUNT && !same_command(line, operation_text(i)))
		i++;
	if (i == OP_COUNT)
		return (0);
	execute_operation(i, a, b);
	return (1);
}
