/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:26:50 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 19:34:32 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max(t_stack *stack)
{
	t_list	*tmp;
	int		max;
	int		p;

	tmp = stack->lst;
	max = tmp->num;
	p = tmp->pos;
	while (tmp)
	{
		if (tmp->num > max)
		{
			max = tmp->num;
			p = tmp->pos;
		}
		tmp = tmp->next;
	}
	return (p);
}

void	mini_sort(t_ps	*list)
{
	int	min;
	int	max;

	max = 0;
	min = 0;
	while (list->a.size > 3)
	{
		min = find_min(&list->a);
		if (min > list->a.size / 2)
			rotate_stack_a(min, list, RRA);
		else
			rotate_stack_a(min, list, RA);
		pb(list, 1);
	}
	max = find_max(&list->a);
	if (max == 0)
		ra(list, 1);
	else if (max == 1)
		rra(list, 1);
	if (list->a.lst->num > list->a.lst->next->num)
		sa(list, 1);
	while (list->b.size)
		pa(list, 1);
}
