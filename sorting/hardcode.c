/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hardcode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 21:49:03 by skhachat          #+#    #+#             */
/*   Updated: 2026/03/08 19:14:29 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	sort_two(t_stack *stack, t_bench *bench)
{
	if (stack->arr[stack->top] > stack->arr[stack->top - 1])
		sa(stack, bench, 1);
}

void	sort_three(t_stack *a, t_bench *bench)
{
	int	first;
	int	second;
	int	third;

	first = a->arr[a->top];
	second = a->arr[a->top - 1];
	third = a->arr[a->top - 2];
	if (first > second && second < third && first < third)
		sa(a, bench, 1);
	else if (first > second && second > third)
	{
		sa(a, bench, 1);
		rra(a, bench, 1);
	}
	else if (first > second && second < third && first > third)
		ra(a, bench, 1);
	else if (first < second && second > third && first < third)
	{
		sa(a, bench, 1);
		ra(a, bench, 1);
	}
	else if (first < second && second > third && first > third)
		rra(a, bench, 1);
}

void	sort_five(t_stack *a, t_bench *bench)
{
	t_stack	b;
	int		max;

	b.size = a->size;
	b.top = -1;
	b.arr = ft_calloc(a->size, sizeof(int));
	max = a->arr[max_in_arr(a->arr, a->top)];
	while (a->arr[a->top] != max)
		ra(a, bench, 1);
	pb(a, &b, bench, 1);
	max = a->arr[max_in_arr(a->arr, a->top)];
	while (a->arr[a->top] != max)
		ra(a, bench, 1);
	pb(a, &b, bench, 1);
	if (a->size == 5)
		sort_three(a, bench);
	else
		sort_two(a, bench);
	pa(a, &b, bench, 1);
	ra(a, bench, 1);
	pa(a, &b, bench, 1);
	ra(a, bench, 1);
	ft_free((void **)&b.arr);
}

void	hardcode(t_stack *stack, t_bench *bench)
{
	if (stack->size == 2)
		sort_two(stack, bench);
	else if (stack->size == 3)
		sort_three(stack, bench);
	else
		sort_five(stack, bench);
}
