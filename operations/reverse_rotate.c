/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:29:00 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/11 22:54:35 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate(t_stack *stack)
{
	t_list	*tmp;
	t_list	*last;

	tmp = stack->lst;
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	last = tmp->next;
	tmp->next = NULL;
	last->next = stack->lst;
	stack->lst = last;
	update_pos(stack);
}

void	rra(t_ps *ps, int s)
{
	if (ps->a.size < 2)
		return ;
	rev_rotate(&ps->a);
	ps->op[RRA]++;
	if (s)
		ft_printf(1, "rra\n");
}

void	rrb(t_ps *ps, int s)
{
	if (ps->b.size < 2)
		return ;
	rev_rotate(&ps->b);
	ps->op[RRB]++;
	if (s)
		ft_printf(1, "rrb\n");
}

void	rrr(t_ps *ps, int s)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	if (ps->a.size >= 2)
		rev_rotate(&ps->a);
	if (ps->b.size >= 2)
		rev_rotate(&ps->b);
	ps->op[RRR]++;
	if (s)
		ft_printf(1, "rrr\n");
}
