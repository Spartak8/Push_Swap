/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:53:07 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/06 16:10:06 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

int	ft_printf_p(void *p)
{
	int	res;

	if (p == NULL)
	{
		res = ft_putstr_ret_fd("(nil)", 1);
		return (res);
	}
	res = ft_putstr_ret_fd("0x", 1);
	if (res == -1)
		return (-1);
	res = ft_putptr_ret_fd((unsigned long long)p, "0123456789abcdef", 1);
	if (res == -1)
		return (-1);
	return (res + 2);
}

int	ft_mod(char **cursor, int fd, va_list *args)
{
	(*cursor)++;
	if (**cursor == '%')
		return (write(fd, *cursor, 1));
	else if (**cursor == 'c')
		return (ft_putchar_ret_fd((char)va_arg(*args, int), fd));
	else if (**cursor == 's')
		return (ft_putstr_ret_fd((char *)va_arg(*args, void *), fd));
	else if (**cursor == 'i' || **cursor == 'd')
		return (ft_putnbr_base_ret_fd((long long)va_arg(*args, int),
				"0123456789", fd));
	else if (**cursor == 'u')
		return (ft_putnbr_base_ret_fd((long long)(unsigned int)va_arg(*args,
				int), "0123456789", fd));
	else if (**cursor == 'p')
		return (ft_printf_p(va_arg(*args, void *)));
	else if (**cursor == 'x')
		return (ft_putnbr_base_ret_fd((long long)(unsigned int)va_arg(*args,
				int), "0123456789abcdef", fd));
	else if (**cursor == 'X')
		return (ft_putnbr_base_ret_fd((long long)(unsigned int)va_arg(*args,
				int), "0123456789ABCDEF", fd));
	return (-1);
}

int	ft_printf(int fd, const char *str, ...)
{
	va_list	args;
	char	*cursor;
	int		len;
	int		res;

	len = 0;
	va_start(args, str);
	cursor = (char *)str;
	while (*cursor != '\0')
	{
		if (*cursor == '%')
			res = ft_mod(&cursor, fd, &args);
		else
			res = write(fd, cursor, 1);
		if (res == -1)
		{
			va_end(args);
			return (-1);
		}
		len += res;
		cursor++;
	}
	va_end(args);
	return (len);
}
