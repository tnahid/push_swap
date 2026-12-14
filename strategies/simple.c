/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:51:11 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 22:21:13 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if (lst->num > lst->next->num)
			return (0);
		lst = lst->next;
	}
	return (1);
}

void	simple_sort(t_ps *ps)
{
	int	min_p;

	ps->used = SIMPLE;
	while (!is_sorted(ps->a.lst))
	{
		min_p = find_min(&ps->a);
		if (min_p <= ps->a.size / 2)
		{
			if (min_p == 1)
				sa(ps, 1);
			else
				rotate_stack_a(min_p, ps, RA);
		}
		else
			rotate_stack_a(min_p, ps, RRA);
		if (!is_sorted(ps->a.lst))
			pb(ps, 1);
	}
	while (ps->b.lst)
		pa(ps, 1);
}
