/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 19:14:43 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 17:34:20 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static void	ft_free(void **p)
{
	if (!p)
		return ;
	if (*p)
	{
		free(*p);
		*p = NULL;
	}
}

static int	norm(char **s, char **swap, char **buf, int fd)
{
	char	*temp;
	int		b_len;

	*buf = malloc(BUFFER_SIZE + 1);
	if (!(*buf))
		return (-1);
	b_len = read(fd, *buf, BUFFER_SIZE);
	if (b_len == -1)
	{
		ft_free((void **)buf);
		ft_free((void **)swap);
		return (-1);
	}
	else if (!b_len)
	{
		ft_free((void **)buf);
		ft_free((void **)swap);
		if (!ft_strlen_c(*s, '\0'))
			return (-1);
		return (0);
	}
	(*buf)[b_len] = '\0';
	temp = *s;
	*s = ft_strjoin(temp, *buf);
	return (ft_free((void **)&temp), ft_free((void **)buf), 1);
}

int	nl(char **s, char **swap)
{
	char	*temp;

	if (*s && !find_c(*s, '\n'))
	{
		temp = *s;
		*s = ft_substr(temp, 0, ft_strlen_c(temp, '\n'));
		*swap = ft_substr(temp, ft_strlen_c(temp, '\n'), ft_strlen_c(temp,
					'\0'));
		if (!ft_strlen_c(*swap, '\0'))
			ft_free((void **)swap);
		ft_free((void **)&temp);
		return (0);
	}
	return (-1);
}

int	find_c(char *s, char c)
{
	if (!s)
		return (-1);
	while (*s)
	{
		if (*s == c)
			return (0);
		s++;
	}
	return (-1);
}

char	*get_next_line(int fd)
{
	int			n;
	char		*buf;
	char		*s;
	static char	*swap;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	s = NULL;
	if (swap)
	{
		s = ft_strdup(swap);
		ft_free((void **)&swap);
	}
	while (1)
	{
		if (!nl(&s, &swap))
			return (s);
		n = norm(&s, &swap, &buf, fd);
		if (n == -1)
			return (ft_free((void **)&s), NULL);
		else if (!n)
			return (s);
		if (!s)
			return (ft_free((void **)&swap), NULL);
	}
}
