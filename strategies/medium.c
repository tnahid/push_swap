/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzago <abenzago@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:38:34 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/14 10:43:50 by abenzago         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	phase_one(t_ps *list)
{
	int	chunk_size;
	int	top_rank;
	int	pushed;
	int	size;

	size = list->a.size;
	chunk_size = ft_sqrt(size);
	top_rank = chunk_size - 1;
	pushed = 0;
	while (pushed < size)
	{
		if (list->a.lst->rank <= top_rank)
		{
			pb(list, 1);
			pushed++;
			if (pushed - 1 == top_rank)
				top_rank += chunk_size;
		}
		else
			ra(list, 1);
	}
}

static int	get_index(t_stack stack, int rnk)
{
	while (stack.lst->rank != rnk)
		stack.lst = stack.lst->next;
	return (stack.lst->pos);
}

void	phase_two(t_ps *list)
{
	int	target;
	int	index;
	int	rotations;

	target = list->b.size - 1;
	while (target >= 0)
	{
		index = get_index(list->b, target);
		rotations = index;
		while (rotations-- > 0)
			rb(list, 1);
		pa(list, 1);
		while (index-- > 0)
			rrb(list, 1);
		target--;
	}
}

void	medium_sort(t_ps *list)
{
	list->used = MEDIUM;
	if (list->a.size <= 5 && list->strategy == ADAPTIVE)
	{
		mini_sort(list);
		return ;
	}
	if (!list->disorder)
		return ;
	phase_one(list);
	phase_two(list);
}
