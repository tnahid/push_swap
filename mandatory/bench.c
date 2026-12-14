/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:37:38 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/09 21:38:59 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_strategy(t_ps *list)
{
	ft_printf(2, "[bench] strategy: ");
	if (list->strategy == SIMPLE)
		ft_printf(2, "%s", "Simple / ");
	if (list->strategy == MEDIUM)
		ft_printf(2, "%s", "Medium / ");
	if (list->strategy == COMPLEX)
		ft_printf(2, "%s", "Complex / ");
	if (list->strategy == ADAPTIVE)
		ft_printf(2, "%s", "Adaptive / ");
	if (list->used == SIMPLE)
		ft_printf(2, "%s", "O(n^2)\n");
	if (list->used == MEDIUM)
		ft_printf(2, "%s", "O(n√n)\n");
	if (list->used == COMPLEX)
		ft_printf(2, "%s", "O(n log n)\n");
}

static void	print_ops(t_ps *list)
{
	ft_printf(2, "[bench] sa: %d", list->op[SA]);
	ft_printf(2, " sb: %d", list->op[SB]);
	ft_printf(2, " ss: %d", list->op[SS]);
	ft_printf(2, " pa: %d", list->op[PA]);
	ft_printf(2, " pb: %d", list->op[PB]);
	ft_printf(2, "\n");
	ft_printf(2, "[bench] ra: %d", list->op[RA]);
	ft_printf(2, " rb: %d", list->op[RB]);
	ft_printf(2, " rr: %d", list->op[RR]);
	ft_printf(2, " rra: %d", list->op[RRA]);
	ft_printf(2, " rrb: %d", list->op[RRB]);
	ft_printf(2, " rrr: %d\n", list->op[RRR]);
}

void	ft_bench(t_ps *list, double disorder)
{
	int	total_ops;
	int	i;

	i = 0;
	total_ops = 0;
	while (i < 11)
		total_ops += list->op[i++];
	ft_printf(2, "[bench] disorder: %f\n", disorder);
	print_strategy(list);
	ft_printf(2, "[bench] total_ops: %d\n", total_ops);
	print_ops(list);
}
