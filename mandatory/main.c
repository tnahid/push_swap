/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzago <abenzago@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:48:05 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/14 10:37:59 by abenzago         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	adapt_strat(t_ps *list)
{
	if (list->disorder < 0.2)
		simple_sort(list);
	else if (list->disorder >= 0.2 && list->disorder < 0.5)
		medium_sort(list);
	else
		complex_sort(list);
}

static void	which_strat(t_ps *list)
{
	if (list->strategy == SIMPLE)
		simple_sort(list);
	if (list->strategy == MEDIUM)
		medium_sort(list);
	if (list->strategy == COMPLEX)
		complex_sort(list);
}

int	main(int ac, char **av)
{
	t_ps	*list;
	double	dsrdr;

	if (ac < 2)
		return (0);
	list = ft_calloc(1, sizeof(t_ps));
	if (!list)
		return (0);
	check_flags(av + 1, list);
	check_args(av + 1, list);
	dsrdr = disorder(list);
	list->disorder = dsrdr;
	if (list->strategy == 0)
		adapt_strat(list);
	else
		which_strat(list);
	if (list->bench)
		ft_bench(list, dsrdr);
	free_struct(list);
}
