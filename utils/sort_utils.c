/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 09:42:54 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 22:21:24 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack *stack)
{
	t_list	*tmp;
	int		min;
	int		p;

	tmp = stack->lst;
	min = tmp->num;
	p = tmp->pos;
	while (tmp)
	{
		if (tmp->num < min)
		{
			min = tmp->num;
			p = tmp->pos;
		}
		tmp = tmp->next;
	}
	return (p);
}

void	update_pos(t_stack *stack)
{
	t_list	*tmp;
	int		i;

	i = 0;
	tmp = stack->lst;
	while (tmp)
	{
		tmp->pos = i;
		tmp = tmp->next;
		i++;
	}
}

void	update_rank(t_stack *stack)
{
	t_list	*tmp;
	t_list	*tmp1;

	tmp = stack->lst;
	while (tmp)
	{
		tmp1 = stack->lst;
		tmp->rank = 0;
		while (tmp1)
		{
			if (tmp1->num < tmp->num)
				tmp->rank++;
			tmp1 = tmp1->next;
		}
		tmp = tmp->next;
	}
}

void	rotate_stack_a(int min, t_ps *ps, t_op op)
{
	int	steps;

	if (op == RA)
	{
		steps = min;
		while (steps--)
			ra(ps, 1);
	}
	else
	{
		steps = ps->a.size - min;
		while (steps--)
			rra(ps, 1);
	}
}

int	ft_sqrt(int size)
{
	int	i;

	i = 1;
	while (i < size / i)
	{
		if (i * i == size)
			return (i);
		i++;
	}
	return (size / i);
}
