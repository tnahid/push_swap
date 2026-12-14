/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:59:48 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/12 23:04:15 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_struct(t_ps *ps)
{
	ft_lstclear(&ps->a.lst);
	ft_lstclear(&ps->b.lst);
	free(ps);
}

void	ft_error(t_ps *ps)
{
	free_struct(ps);
	ft_printf(2, "Error\n");
	exit(1);
}

void	free_2darr(char **arr)
{
	size_t	i;

	i = 0;
	while (arr && arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

void	clean_with_error(char **s, t_ps *ps)
{
	free_2darr(s);
	ft_error(ps);
}

void	clean_with_exit(char **s, t_ps *ps)
{
	free_2darr(s);
	free_struct(ps);
	exit(1);
}
