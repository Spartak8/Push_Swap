/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:35:37 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/06 23:42:21 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"
#include "sort.h"

void	norm(t_stack *stack, int *size)
{
	int	i;
	int	*sorted;

	*size = stack->size;
	sorted = copy_arr(stack->arr, *size);
	if (!sorted)
		error(stack, NULL, NULL);
	sort_arr(sorted, *size);
	i = 0;
	while (i < *size)
	{
		stack->arr[i] = get_index(sorted, *size, stack->arr[i]);
		i++;
	}
	ft_free((void **)&sorted);
}

void	adaptive(short dis, t_stack *stack, t_bench *bench)
{
	if (dis < 2000)
		simple(stack, bench);
	else if (dis >= 5000)
		complex(stack, bench);
	else
		medium(stack, bench);
}

void	bench_ini(t_bench *bench, short dis)
{
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->dis = dis;
	bench->final_mode = S_MODE;
}

void	set_s(char **main_s, char **bench_s, char mode, t_bench *bench)
{
	if (mode == S_MODE)
	{
		*main_s = "Simple";
		*bench_s = "O(n²)";
	}
	else if (mode == M_MODE)
	{
		*main_s = "Medium";
		*bench_s = "O(n √n)";
	}
	else if (mode == C_MODE)
	{
		*main_s = "Complex";
		*bench_s = "O(n log n)";
	}
	else
	{
		*main_s = "Adaptive";
		if (bench->final_mode == S_MODE)
			*bench_s = "O(n²)";
		else if (bench->final_mode == M_MODE)
			*bench_s = "O(n √n)";
		else
			*bench_s = "O(n log n)";
	}
}

void	print_bench(t_bench *bench, char mode)
{
	char	*main_s;
	char	*bench_s;

	set_s(&main_s, &bench_s, mode, bench);
	ft_printf(2, "[bench] disorder: %d.%d%%\n", (bench->dis) / 100, (bench->dis)
		% 100);
	ft_printf(2, "[bench] strategy: %s / %s\n", main_s, bench_s);
	ft_printf(2, "[bench] total_ops: %d\n", bench->sa + bench->sb + bench->ss
		+ bench->pa + bench->pb + bench->ra + bench->rb + bench->rr + bench->rra
		+ bench->rrb + bench->rrr);
	ft_printf(2, "[bench] sa: %d, ss: %d, sb: %d, pa: %d, pb: %d, \n",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb);
	ft_printf(2, "[bench] ra: %d, rb: %d, rr: %d, rra: %d, rrb: %d, rrr: %d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}
