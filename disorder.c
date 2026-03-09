/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 16:11:57 by skhachat          #+#    #+#             */
/*   Updated: 2026/03/05 14:36:06 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

short	disorder(t_stack *stack)
{
	int	i;
	int	j;
	int	len;
	int	totalpair;
	int	mistakes;

	len = stack->size;
	totalpair = len * (len - 1) / 2;
	if (totalpair == 0)
		return (0);
	i = 0;
	mistakes = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (stack->arr[i] < stack->arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return ((short)((float)mistakes / totalpair * 10000));
}
