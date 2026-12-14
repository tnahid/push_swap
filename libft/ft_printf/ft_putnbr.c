/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:59:20 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/07 23:09:19 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr(int fd, long n, int *count)
{
	if (n < 0)
	{
		n = -n;
		ft_putchar(fd, '-', count);
	}
	if (n > 9)
		ft_putnbr(fd, n / 10, count);
	ft_putchar(fd, n % 10 + '0', count);
}
