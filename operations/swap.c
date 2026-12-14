/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:00:00 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/11 22:52:48 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top(t_stack *stack)
{
	t_list	*tmp;

	tmp = stack->lst->next;
	stack->lst->next = tmp->next;
	tmp->next = stack->lst;
	stack->lst = tmp;
	update_pos(stack);
}

void	sa(t_ps *ps, int s)
{
	if (ps->a.size < 2)
		return ;
	swap_top(&ps->a);
	ps->op[SA]++;
	if (s)
		ft_printf(1, "sa\n");
}

void	sb(t_ps *ps, int s)
{
	if (ps->b.size < 2)
		return ;
	swap_top(&ps->b);
	ps->op[SB]++;
	if (s)
		ft_printf(1, "sb\n");
}

void	ss(t_ps *ps, int s)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	if (ps->a.size >= 2)
		swap_top(&ps->a);
	if (ps->b.size >= 2)
		swap_top(&ps->b);
	ps->op[SS]++;
	if (s)
		ft_printf(1, "ss\n");
}
