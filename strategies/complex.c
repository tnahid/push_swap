/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:28:10 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 20:37:01 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	looping(int i, t_ps *ps, int pwr)
{
	while (i)
	{
		if ((ps->a.lst->rank / pwr) % 2 == 0)
			pb(ps, 1);
		else
			ra(ps, 1);
		i--;
	}
}

void	complex_sort(t_ps *ps)
{
	int	m_r;
	int	pwr;
	int	left;

	ps->used = COMPLEX;
	if (ps->a.size <= 5 && ps->strategy == ADAPTIVE)
		return (mini_sort(ps));
	if (!ps->disorder)
		return ;
	pwr = 1;
	m_r = ps->a.size - 1;
	while (m_r)
	{
		left = ps->a.size;
		looping(left, ps, pwr);
		while (ps->b.lst)
			pa(ps, 1);
		m_r /= 2;
		pwr *= 2;
	}
}
