/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:48:17 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/13 22:20:40 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H

# include "libft.h"

typedef struct s_stack
{
	t_list	*lst;
	int		size;
}	t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	COUNT
}	t_op;

typedef enum e_strat
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strat;

typedef struct s_ps
{
	int		op[COUNT];
	int		bench;
	double	disorder;
	t_strat	used;
	t_strat	strategy;
	t_stack	a;
	t_stack	b;
}	t_ps;

/* ---- operation functions ---- */
void	sa(t_ps *ps, int s);
void	sb(t_ps *ps, int s);
void	ss(t_ps *ps, int s);
void	pa(t_ps *ps, int s);
void	pb(t_ps *ps, int s);
void	ra(t_ps	*ps, int s);
void	rb(t_ps *ps, int s);
void	rr(t_ps *ps, int s);
void	rra(t_ps *ps, int s);
void	rrb(t_ps *ps, int s);
void	rrr(t_ps *ps, int s);

/* ---- free ----*/
void	free_2darr(char **arr);
void	free_struct(t_ps *ps);
void	clean_with_exit(char **s, t_ps *ps);

// ---- error ---- */
void	ft_error(t_ps *ps);
void	clean_with_error(char **s, t_ps *ps);

// * ---- parse_flags ---- */
void	check_flags(char **av, t_ps *list);
void	ft_arg_add_back(t_stack *stack, t_list *new);
void	check_args(char **av, t_ps *list);

/* ---- utils ---- */
int		find_min(t_stack *stack);
void	update_pos(t_stack *stack);
void	rotate_stack_a(int min, t_ps *ps, t_op op);
void	update_rank(t_stack *stack);
double	disorder(t_ps *list);
int		ft_sqrt(int size);
void	mini_sort(t_ps	*list);
void	ft_bench(t_ps *list, double disorder);

/* ---- strategies ---- */
void	simple_sort(t_ps *ps);
void	medium_sort(t_ps *list);
void	complex_sort(t_ps *ps);

#endif
