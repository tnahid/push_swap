/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:59:13 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/07 23:09:43 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putptr(int fd, void *str, int *count, char *base)
{
	unsigned long	ptr;

	if (!str)
	{
		ft_putstr(fd, "(nil)", count);
		return ;
	}
	ptr = (unsigned long)str;
	if (ptr >= 16)
		ft_putptr(fd, (void *)(ptr / 16), count, base);
	if (ptr < 16)
		ft_putstr(fd, "0x", count);
	ft_putchar(fd, base[ptr % 16], count);
}
