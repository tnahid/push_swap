/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_float.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:50:01 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/07 23:24:28 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	ft_put_float(int fd, double num, int *count)
{
	int	nbr;

	nbr = (int)(num * 10000 + 0.5);
	ft_putnbr(fd, nbr / 100, count);
	ft_putchar(fd, '.', count);
	if (nbr % 100 < 10)
		ft_putchar(fd, '0', count);
	ft_putnbr(fd, nbr % 100, count);
	ft_putchar(fd, '%', count);
}
