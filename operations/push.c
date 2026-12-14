/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:10:14 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/11 22:56:41 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_top(t_stack *from, t_stack *to)
{
	t_list	*tmp;

	tmp = from->lst;
	from->lst = tmp->next;
	from->size--;
	tmp->next = to->lst;
	to->lst = tmp;
	to->size++;
	update_pos(from);
	update_pos(to);
}

void	pa(t_ps *ps, int s)
{
	if (ps->b.size < 1)
		return ;
	push_top(&ps->b, &ps->a);
	ps->op[PA]++;
	if (s)
		ft_printf(1, "pa\n");
}

void	pb(t_ps *ps, int s)
{
	if (ps->a.size < 1)
		return ;
	push_top(&ps->a, &ps->b);
	ps->op[PB]++;
	if (s)
		ft_printf(1, "pb\n");
}
