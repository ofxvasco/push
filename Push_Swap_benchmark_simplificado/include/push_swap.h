/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:45:39 by muballou          #+#    #+#             */
/*   Updated: 2026/12/09 22:22:00 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef enum e_operation
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_operation;

typedef struct s_bench
{
	unsigned long long	counts[OP_COUNT];
}	t_bench;

typedef struct s_node
{
	int			size;
	int			*arr;
	t_bench		*bench;
}	t_node;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

typedef struct s_options
{
	t_strategy	mode;
	int			bench;
	int			first;
}	t_options;

int			parse_stacks(int ac, char **av, int first, t_node *a);
int			parse_number(const char *str, int *value);
int			is_space(char c);
int			is_dup(int *arr, int size);
int			read_options(int ac, char **av, t_options *options);
void		init_stack(t_node *s);
void		free_stack(t_node *a, t_node *b);
int			is_sorted(t_node *a);
void		write_bytes(int fd, const char *str, size_t len);
void		write_text(int fd, const char *str);
const char	*operation_text(t_operation op);
void		emit_operation(t_node *s, t_operation op);
void		bench_report(const t_bench *bench, double value,
				t_strategy mode, t_strategy used);
void		swap(t_node *s);
void		sa(t_node *a);
void		sb(t_node *b);
void		ss(t_node *a, t_node *b);
void		transfer(t_node *from, t_node *to);
void		pa(t_node *a, t_node *b);
void		pb(t_node *a, t_node *b);
void		rotate(t_node *s);
void		ra(t_node *a);
void		rb(t_node *b);
void		rr(t_node *a, t_node *b);
void		rev_rotate(t_node *s);
void		rra(t_node *a);
void		rrb(t_node *b);
void		rrr(t_node *a, t_node *b);
int			assign_rank(t_node *stack);
int			get_chunk_size(int size);
int			find_nearest(t_node *stack, int min, int max);
void		move_top(t_node *stack, int index);
int			find_max(t_node *stack);
void		move_top_b(t_node *b, int index);
void		selection_sort(t_node *a, t_node *b);
int			medium_sort(t_node *a, t_node *b);
int			complex_sort(t_node *a, t_node *b);
double		disorder(t_node *a);
t_strategy	adaptive_strategy(double value);
#endif
