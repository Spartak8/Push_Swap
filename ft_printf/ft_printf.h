/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:52:32 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:33:37 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>

int		ft_printf(int fd, const char *str, ...);
size_t	ft_strlen(const char *s);
int		ft_putchar_ret_fd(char c, int fd);
int		ft_putstr_ret_fd(char *s, int fd);
int		ft_putptr_ret_fd(unsigned long long p, const char *base, int fd);
int		ft_putnbr_base_ret_fd(long long n, const char *base, int fd);
int		ft_mod(char **cursor, int fd, va_list *args);

#endif