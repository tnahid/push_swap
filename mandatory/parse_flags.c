/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:37:16 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/13 15:27:37 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(char *str, t_ps *strct, int check_f, int check_b)
{
	if (ft_strcmp(str, "adaptive") == 0 && !check_f)
		strct->strategy = ADAPTIVE;
	else if (ft_strcmp(str, "simple") == 0 && !check_f)
		strct->strategy = SIMPLE;
	else if (ft_strcmp(str, "medium") == 0 && !check_f)
		strct->strategy = MEDIUM;
	else if (ft_strcmp(str, "complex") == 0 && !check_f)
		strct->strategy = COMPLEX;
	else if (ft_strcmp(str, "bench") == 0 && !check_b)
		strct->bench = 1;
	else
		return (-1);
	return (1);
}

static int	if_flag(char *str, t_ps *list)
{
	int			set;
	static int	check_b;
	static int	check_f;

	if (str[0] == '-' && str[1] == '-')
	{
		set = set_flag(str + 2, list, check_f, check_b);
		if (set == 1)
		{
			if (list->bench)
				check_b++;
			else
				check_f++;
			return (1);
		}
		return (-1);
	}
	return (0);
}

void	check_flags(char **av, t_ps *list)
{
	size_t	i;

	i = 0;
	while (av[i])
	{
		if (if_flag(av[i], list) == -1)
			ft_error(list);
		i++;
	}
}
