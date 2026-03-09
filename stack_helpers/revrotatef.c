/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrotatef.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 16:26:02 by skhachat          #+#    #+#             */
/*   Updated: 2026/03/08 19:09:15 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

static char	rev_rotate(t_stack *s)
{
	int	i;
	int	temp;

	if (s->top < 1)
		return (FAIL_RET);
	i = 0;
	temp = s->arr[i];
	while (i < s->top)
	{
		s->arr[i] = s->arr[i + 1];
		i++;
	}
	s->arr[s->top] = temp;
	return (SUCC_RET);
}

void	rra(t_stack *a, t_bench *bench, char f)
{
	if (rev_rotate(a) == FAIL_RET)
		return ;
	if (bench)
		(bench->rra)++;
	if (f)
		write(1, "rra\n", 4);
}

void	rrb(t_stack *b, t_bench *bench, char f)
{
	if (rev_rotate(b) == FAIL_RET)
		return ;
	if (bench)
		(bench->rrb)++;
	if (f)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench, char f)
{
	if (rev_rotate(a) == FAIL_RET || rev_rotate(b) == FAIL_RET)
		return ;
	if (bench)
		(bench->rrr)++;
	if (f)
		write(1, "rrr\n", 4);
}
