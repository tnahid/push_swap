/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnahid <tnahid@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:03:43 by tnahid            #+#    #+#             */
/*   Updated: 2026/12/07 23:23:35 by tnahid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <string.h>

void	ft_putchar(int fd, char c, int *count);
void	ft_putnbr(int fd, long n, int *count);
void	ft_putstr(int fd, char *str, int *count);
void	ft_putptr(int fd, void *str, int *count, char *base);
void	ft_puthex(int fd, unsigned int nb, int *count, char *base);
void	ft_put_float(int fd, double num, int *count);
int		ft_printf(int fd, const char *format, ...);

#endif
