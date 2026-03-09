/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 14:49:09 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:12:26 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

int	check_bit(int num, int bit)
{
	int	i;

	i = 0;
	while (i < 32)
	{
		if (i == bit)
			return (num % 2);
		num /= 2;
		i++;
	}
	return (0);
}

int	howmany_bits(int num)
{
	int	i;

	i = 0;
	while (num / 2)
	{
		i++;
		num /= 2;
	}
	return (i + 1);
}

void	loop(t_stack *stack, t_stack *b, t_bench *bench, int args[3])
{
	int	i;
	int	j;

	while (args[0] < args[1])
	{
		i = 0;
		j = 0;
		while (i < args[2])
		{
			if (check_bit(stack->arr[stack->top], args[0]) != 0)
				ra(stack, bench, 1);
			else
			{
				pb(stack, b, bench, 1);
				j++;
			}
			i++;
		}
		while (j > 0)
		{
			pa(stack, b, bench, 1);
			j--;
		}
		args[0]++;
	}
}

void	complex(t_stack *stack, t_bench *bench)
{
	t_stack	b;
	int		size;
	int		args[3];

	bench->final_mode = C_MODE;
	size = stack->size;
	b.size = size;
	b.top = -1;
	b.arr = ft_calloc(size, sizeof(int));
	norm(stack, &size);
	args[0] = 0;
	args[1] = howmany_bits(size);
	args[2] = size;
	loop(stack, &b, bench, args);
	ft_free((void **)&b.arr);
}
