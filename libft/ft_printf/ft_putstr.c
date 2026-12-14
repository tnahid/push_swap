/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:01:30 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/07 23:10:00 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr(int fd, char *str, int *count)
{
	size_t	i;

	if (!str)
	{
		ft_putstr(fd, "(null)", count);
		return ;
	}
	i = 0;
	while (str[i])
	{
		ft_putchar(fd, str[i], count);
		i++;
	}
}
