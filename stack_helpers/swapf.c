/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swapf.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:02:38 by skhachat          #+#    #+#             */
/*   Updated: 2026/03/08 19:11:31 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	pa(t_stack *a, t_stack *b, t_bench *bench, char f)
{
	if (b->top == -1)
		return ;
	if (bench)
		(bench->pa)++;
	a->top++;
	a->arr[a->top] = b->arr[b->top];
	b->top--;
	if (f)
		write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b, t_bench *bench, char f)
{
	if (a->top == -1)
		return ;
	if (bench)
		(bench->pb)++;
	b->top++;
	b->arr[b->top] = a->arr[a->top];
	a->top--;
	if (f)
		write(1, "pb\n", 3);
}

void	sa(t_stack *a, t_bench *bench, char f)
{
	int	tmp;

	if (a->top < 1)
		return ;
	if (bench)
		(bench->sa)++;
	tmp = a->arr[a->top];
	a->arr[a->top] = a->arr[a->top - 1];
	a->arr[a->top - 1] = tmp;
	if (f)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b, t_bench *bench, char f)
{
	int	tmp;

	if (b->top < 1)
		return ;
	if (bench)
		(bench->sb)++;
	tmp = b->arr[b->top];
	b->arr[b->top] = b->arr[b->top - 1];
	b->arr[b->top - 1] = tmp;
	if (f)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b, t_bench *bench, char f)
{
	int	tmp;

	if (b->top < 1 || a->top < 1)
		return ;
	tmp = b->arr[b->top];
	b->arr[b->top] = b->arr[b->top - 1];
	b->arr[b->top - 1] = tmp;
	tmp = a->arr[a->top];
	a->arr[a->top] = a->arr[a->top - 1];
	a->arr[a->top - 1] = tmp;
	if (bench)
		(bench->ss)++;
	if (f)
		write(1, "ss\n", 3);
}
