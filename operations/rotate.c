/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:00:08 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/11 22:54:57 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotation(t_stack *stack)
{
	t_list	*tmp;
	t_list	*last;

	last = ft_lstlast(stack->lst);
	tmp = stack->lst->next;
	last->next = stack->lst;
	stack->lst->next = NULL;
	stack->lst = tmp;
	update_pos(stack);
}

void	ra(t_ps	*ps, int s)
{
	if (ps->a.size < 2)
		return ;
	rotation(&ps->a);
	ps->op[RA]++;
	if (s)
		ft_printf(1, "ra\n");
}

void	rb(t_ps *ps, int s)
{
	if (ps->b.size < 2)
		return ;
	rotation(&ps->b);
	ps->op[RB]++;
	if (s)
		ft_printf(1, "rb\n");
}

void	rr(t_ps *ps, int s)
{
	if (ps->b.size < 2 && ps->a.size < 2)
		return ;
	if (ps->b.size >= 2)
		rotation(&ps->b);
	if (ps->a.size >= 2)
		rotation(&ps->a);
	ps->op[RR]++;
	if (s)
		ft_printf(1, "rr\n");
}
