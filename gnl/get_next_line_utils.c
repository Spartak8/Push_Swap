/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:28:59 by vpolikha          #+#    #+#             */
/*   Updated: 2026/02/23 19:59:14 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen_c(const char *s, char c)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	if (c != '\0' && s[i] == c)
		i++;
	return (i);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t n)
{
	size_t			i;

	if (!n)
		return (ft_strlen_c(src, '\0'));
	i = 0;
	while (src[i] && i < n - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen_c(src, '\0'));
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	l1;
	size_t	l2;
	char	*res;

	l1 = ft_strlen_c(s1, '\0');
	l2 = ft_strlen_c(s2, '\0');
	res = malloc(l1 + l2 + 1);
	if (!res)
		return (NULL);
	if (l1)
		ft_strlcpy(res, s1, l1 + 1);
	if (l2)
		ft_strlcpy(res + l1, s2, l2 + 1);
	res[l1 + l2] = '\0';
	return (res);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	actual_len;
	char	*res;
	size_t	i;

	s_len = ft_strlen_c(s, '\0');
	if (start >= s_len)
		actual_len = 0;
	else if (s_len - start < len)
		actual_len = s_len - start;
	else
		actual_len = len;
	res = malloc(actual_len + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < actual_len)
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	*ft_strdup(const char *s)
{
	size_t	len;
	size_t	i;
	char	*copy;

	if (!s)
		return (NULL);
	i = 0;
	len = ft_strlen_c(s, '\0');
	copy = malloc(len + 1);
	if (!copy)
		return (NULL);
	while (i <= len)
	{
		copy[i] = s[i];
		i++;
	}
	return (copy);
}
