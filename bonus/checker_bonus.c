/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:51:54 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 15:38:17 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

int	main(int ac, char **av)
{
	t_ps	*ps;
	int		error;

	if (ac < 2)
		return (0);
	ps = ft_calloc(1, sizeof(t_ps));
	if (!ps)
		return (0);
	arg_parsing(ps, av + 1);
	error = op_reader(ps);
	if (error)
		ft_error(ps);
	if (!is_sorted(ps->a.lst) || ps->b.lst)
		ft_printf(1, "KO\n");
	else if (is_sorted(ps->a.lst) && !ps->b.lst)
		ft_printf(1, "OK\n");
	free_struct(ps);
}
