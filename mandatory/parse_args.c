/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:37:04 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/13 16:30:39 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_overflow(char *str)
{
	int	len;
	int	s;
	int	i;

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
	if (len > 10)
		return (1);
	if (len < 10)
		return (0);
	if (s)
		return (ft_strcmp(&str[i], "2147483648") > 0);
	return (ft_strcmp(&str[i], "2147483647") > 0);
}

static int	error_check(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '-' || str[0] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i])
		return (0);
	if (check_overflow(str))
		return (0);
	return (1);
}

static void	get_splited(char *av, t_ps *list)
{
	char	**s;
	int		i;
	t_list	*lst;

	i = 0;
	s = ft_split(av, ' ');
	if (!s)
		clean_with_exit(s, list);
	if (!s[0])
		clean_with_error(s, list);
	while (s[i])
	{
		if (!error_check(s[i]))
			clean_with_error(s, list);
		lst = ft_lstnew(ft_atoi(s[i++]));
		if (!lst)
			clean_with_exit(s, list);
		ft_arg_add_back(&list->a, lst);
	}
	free_2darr(s);
}

void	check_args(char **av, t_ps *list)
{
	size_t	i;

	i = 0;
	while (av[i])
	{
		if (av[i][0] == '-' && av[i][1] == '-' && !av[i + 1])
			break ;
		else if (av[i][0] != '-' || av[i][1] != '-')
			get_splited(av[i], list);
		i++;
	}
	update_pos(&list->a);
	update_rank(&list->a);
}
