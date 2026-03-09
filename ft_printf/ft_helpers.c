/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helpers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 19:14:12 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/06 18:49:41 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

int	ft_putchar_ret_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	ft_putstr_ret_fd(char *s, int fd)
{
	if (!s)
		return (write(fd, "(null)", 6));
	return (write(fd, s, ft_strlen(s)));
}

int	ft_putnbr_base_ret_fd(long long n, const char *base, int fd)
{
	long long	b_len;
	long long	nb;
	int			len;

	len = 0;
	b_len = (long long)ft_strlen(base);
	nb = n;
	if (nb < 0)
	{
		if (ft_putchar_ret_fd('-', fd) == -1)
			return (-1);
		len++;
		nb = -nb;
	}
	if (nb >= b_len)
	{
		len += ft_putnbr_base_ret_fd(nb / b_len, base, fd);
		if (len <= 0)
			return (-1);
	}
	if (ft_putchar_ret_fd(base[nb % b_len], fd) == -1)
		return (-1);
	len++;
	return (len);
}

int	ft_putptr_ret_fd(unsigned long long p, const char *base, int fd)
{
	int	len;

	len = 0;
	if (p >= 16)
	{
		len += ft_putptr_ret_fd(p / 16, base, fd);
		if (len <= 0)
			return (-1);
	}
	if (ft_putchar_ret_fd(base[p % 16], fd) == -1)
		return (-1);
	len++;
	return (len);
}
