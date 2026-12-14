/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_parsing.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:00:45 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/13 15:19:03 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	duplicate(t_ps *ps)
{
	t_list	*t1;
	t_list	*t2;

	t1 = ps->a.lst;
	while (t1)
	{
		t2 = t1->next;
		while (t2)
		{
			if (t1->num == t2->num)
				return (1);
			t2 = t2->next;
		}
		t1 = t1->next;
	}
	return (0);
}

static int	overflow(char *str)
{
	int	i;
	int	s;
	int	len;

	s = 0;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			s = 1;
		i++;
	}
	while (str[i] && str[i] == '0')
		i++;
	len = ft_strlen(&str[i]);
	if (len < 10)
		return (0);
	if (len > 10)
		return (1);
	if (s)
		return ((ft_strcmp(&str[i], "2147483648") > 0));
	return ((ft_strcmp(&str[i], "2147483647")) > 0);
}

static int	check_error(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (ft_isdigit(str[i]))
		i++;
	if (str[i])
		return (0);
	if (overflow(str))
		return (0);
	return (1);
}

static void	split_it(char *str, t_ps *ps)
{
	char	**s;
	int		i;
	t_list	*lst;

	i = 0;
	s = ft_split(str, ' ');
	if (!s)
		clean_with_exit(s, ps);
	if (!s[0])
		clean_with_error(s, ps);
	while (s[i])
	{
		if (!check_error(s[i]))
			clean_with_error(s, ps);
		lst = ft_lstnew(ft_atoi(s[i++]));
		if (!lst)
			clean_with_exit(s, ps);
		ft_arg_add_back(&ps->a, lst);
	}
	free_2darr(s);
}

void	arg_parsing(t_ps *ps, char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		split_it(av[i], ps);
		i++;
	}
	if (duplicate(ps))
		ft_error(ps);
}
