/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotatef.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:00:07 by skhachat          #+#    #+#             */
/*   Updated: 2026/03/08 19:10:13 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

static char	rotate(t_stack *s)
{
	int	i;
	int	temp;

	if (s->top < 1)
		return (FAIL_RET);
	i = s->top;
	temp = s->arr[i];
	while (i > 0)
	{
		s->arr[i] = s->arr[i - 1];
		i--;
	}
	s->arr[0] = temp;
	return (SUCC_RET);
}

void	rr(t_stack *a, t_stack *b, t_bench *bench, char f)
{
	if (rotate(a) == FAIL_RET || rotate(b) == FAIL_RET)
		return ;
	if (bench)
		(bench->rr)++;
	if (f)
		write(1, "rr\n", 3);
}

void	ra(t_stack *a, t_bench *bench, char f)
{
	if (rotate(a) == FAIL_RET)
		return ;
	if (bench)
		(bench->ra)++;
	if (f)
		write(1, "ra\n", 3);
}

void	rb(t_stack *b, t_bench *bench, char f)
{
	if (rotate(b) == FAIL_RET)
		return ;
	if (bench)
		(bench->rb)++;
	if (f)
		write(1, "rb\n", 3);
}
