/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reader.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:25:13 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 17:30:49 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	what_op(char *op)
{
	int			i;
	const char	**ops;

	ops = (const char *[]){"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n", NULL};
	i = 0;
	while (ops[i])
	{
		if (ft_strcmp(op, ops[i]) == 0)
			return (i);
		i++;
	}
	return (-1);
}

static void	execute_op(t_ps *ps, int i)
{
	if (i == 0)
		sa(ps, 0);
	else if (i == 1)
		sb(ps, 0);
	else if (i == 2)
		ss(ps, 0);
	else if (i == 3)
		pa(ps, 0);
	else if (i == 4)
		pb(ps, 0);
	else if (i == 5)
		ra(ps, 0);
	else if (i == 6)
		rb(ps, 0);
	else if (i == 7)
		rr(ps, 0);
	else if (i == 8)
		rra(ps, 0);
	else if (i == 9)
		rrb(ps, 0);
	else if (i == 10)
		rrr(ps, 0);
}

int	op_reader(t_ps *ps)
{
	char	*op;
	int		index;
	int		error;

	error = 0;
	index = 0;
	op = get_next_line(0);
	while (op)
	{
		index = what_op(op);
		if (index == -1)
			error = 1;
		else
			execute_op(ps, index);
		free(op);
		op = get_next_line(0);
	}
	return (error);
}
