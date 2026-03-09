/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:32:25 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:13:39 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

static void	helper(t_stack *stack, int pos, t_bench *bench)
{
	int		size;
	int		i;

	size = stack->top + 1;
	if (pos <= size / 2)
	{
		i = 0;
		while (i++ < pos)
			ra(stack, bench, 1);
	}
	else
	{
		pos = size - pos;
		i = 0;
		while (i++ < pos)
			rra(stack, bench, 1);
	}
}

void	simple(t_stack *stack, t_bench *bench)
{
	t_stack	b;
	int		pos;

	bench->final_mode = S_MODE;
	b.arr = malloc(stack->size * sizeof(int));
	b.top = -1;
	b.size = stack->size;
	while (stack->top >= 0)
	{
		pos = stack->top - min_in_arr(stack->arr, stack->top);
		helper(stack, pos, bench);
		pb(stack, &b, bench, 1);
	}
	while (b.top >= 0)
		pa(stack, &b, bench, 1);
	ft_free((void **)&b.arr);
}
