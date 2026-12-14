/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:38:12 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/09 22:23:03 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_ps *list)
{
	t_list	*tmp;
	t_list	*tmp2;
	long	mistakes;
	long	pairs;

	if (list->a.size < 2)
		return (0.00);
	mistakes = 0;
	pairs = 0;
	tmp = list->a.lst;
	while (tmp)
	{
		tmp2 = tmp->next;
		while (tmp2)
		{
			pairs++;
			if (tmp->num > tmp2->num)
				mistakes++;
			if (tmp->num == tmp2->num)
				ft_error(list);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return ((double)mistakes / pairs);
}
