/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_arg_add_back.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:16:46 by abenzago          #+#    #+#             */
/*   Updated: 2026/12/09 21:39:13 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_arg_add_back(t_stack *stack, t_list *new)
{
	t_list	*tmp;

	if (!stack || !new)
		exit(1);
	if (!stack->lst)
	{
		stack->lst = new;
		stack->size++;
		return ;
	}
	tmp = stack->lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
	stack->size++;
}
