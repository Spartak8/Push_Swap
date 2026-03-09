/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:31:00 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:13:26 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

static void	loop1(t_stack *stack, t_stack *b, t_bench *bench)
{
	int		max;
	int		max_i;

	while (b->top != -1)
	{
		max_i = max_in_arr(b->arr, b->top);
		max = b->arr[max_i];
		while (b->arr[b->top] != max)
		{
			if (max_i > b->top - max_i)
				rb(b, bench, 1);
			else
				rrb(b, bench, 1);
		}
		pa(stack, b, bench, 1);
	}
}

static void	loop(t_stack *stack, t_stack *b, t_bench *bench, int args[5])
{
	args[0] = ft_aprsqrt(args[3]);
	args[1] = 0;
	args[2] = args[0] - 1;
	while (stack->top != -1)
	{
		if (args[2] >= args[3])
			args[2] = args[3] - 1;
		args[4] = args[1];
		while (args[4] <= args[2])
		{
			if (stack->arr[stack->top] >= args[1]
				&& stack->arr[stack->top] <= args[2])
			{
				pb(stack, b, bench, 1);
				if (args[2] - b->arr[b->top] < b->arr[b->top] - args[1])
					rb(b, bench, 1);
				args[4]++;
			}
			else
				ra(stack, bench, 1);
		}
		args[1] += args[0];
		args[2] += args[0];
	}
}

void	medium(t_stack *stack, t_bench *bench)
{
	t_stack	b;
	int		size;
	int		args[5];

	bench->final_mode = M_MODE;
	norm(stack, &size);
	b.size = size;
	b.top = -1;
	b.arr = ft_calloc(size, sizeof(int));
	args[0] = ft_aprsqrt(size);
	args[1] = 0;
	args[2] = args[0] - 1;
	args[3] = size;
	args[4] = 0;
	loop(stack, &b, bench, args);
	loop1(stack, &b, bench);
	ft_free((void **)&b.arr);
}
