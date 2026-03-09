/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_helpers1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 20:51:08 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 18:59:12 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	add_num_to_stack(t_stack *stack, int *j, int num)
{
	(stack->arr)[(*j)] = num;
	(*j)--;
	(stack->top)++;
}

void	check_dup(t_stack *stack, int num, void *p, void *p1)
{
	int		i;
	int		size;

	size = stack->size;
	i = 0;
	if (stack->top != -1)
	{
		while (i <= stack->top)
		{
			if (stack->arr[size - 1 - i] == num)
				error(stack, p, p1);
			i++;
		}
	}
}

void	check_flag(t_stack *stack, char **argv, t_mode *mode, int i)
{
	if (!ft_strcmp(argv[i], "--bench"))
		set_mode(stack, mode, O_B_MODE, 'b');
	else if (!ft_strcmp(argv[i], "--simple"))
		set_mode(stack, mode, S_MODE, 'm');
	else if (!ft_strcmp(argv[i], "--medium"))
		set_mode(stack, mode, M_MODE, 'm');
	else if (!ft_strcmp(argv[i], "--complex"))
		set_mode(stack, mode, C_MODE, 'm');
	else if (!ft_strcmp(argv[i], "--adaptive"))
		set_mode(stack, mode, A_MODE, 'm');
}

void	set_mode(t_stack *stack, t_mode *mode, char s_mode, char b_m)
{
	if ((mode->bench_mode != I_B_MODE && b_m == 'b')
		|| (mode->main_mode != I_MODE && b_m == 'm'))
		error(stack, NULL, NULL);
	if (b_m == 'b')
		mode->bench_mode = s_mode;
	else if (b_m == 'm')
		mode->main_mode = s_mode;
}
