/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   num_helpers1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 18:50:14 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/06 21:24:29 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

char	isint(char *s)
{
	char	*bond;
	size_t	i;

	if (s[0] == '-')
	{
		s++;
		bond = "2147483648";
	}
	else
		bond = "2147483647";
	i = ft_strlen(s);
	if (i > 10)
		return (FAIL_RET);
	else if (i < 10)
		return (SUCC_RET);
	if (ft_strcmp(s, bond) > 0)
		return (FAIL_RET);
	return (SUCC_RET);
}

int	ft_atoi(const char *nptr)
{
	int				i;
	int				sign;
	int				result;

	i = 0;
	sign = 1;
	result = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}

int	ft_aprsqrt(int nb)
{
	int	i;
	int	prev;

	if (nb < 0)
		return (0);
	if (nb == 1)
		return (1);
	i = 2;
	prev = 2;
	while (i <= nb / 2)
	{
		if (i * i == nb)
			return (i);
		if (nb - i * i > 0 && nb - i * i < nb - prev * prev)
			prev = i;
		i++;
	}
	return (prev);
}
