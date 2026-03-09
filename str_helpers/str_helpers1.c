/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_helpers1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:18:10 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/06 23:06:15 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	unsigned int	i;

	i = 0;
	while ((unsigned char)s1[i] && (unsigned char)s2[i])
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		write(fd, "(null)", 6);
	write(fd, s, ft_strlen(s));
}

char	str_isnum(char *s)
{
	if (!s[0])
		return (FAIL_RET);
	if (*s == '-')
		s++;
	if (!*s)
		return (FAIL_RET);
	while (*s)
	{
		if (!(*s >= '0' && *s <= '9'))
			return (FAIL_RET);
		s++;
	}
	return (SUCC_RET);
}
