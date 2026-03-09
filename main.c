/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 16:29:33 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:03:12 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

void	mode_ini(t_stack *stack, char **argv, t_mode *mode, int *i)
{
	mode->main_mode = I_MODE;
	mode->bench_mode = I_B_MODE;
	while (*i < 3)
	{
		if (argv[*i])
			check_flag(stack, argv, mode, *i);
		(*i)++;
	}
	if (mode->main_mode == I_MODE)
	{
		mode->main_mode = A_MODE;
		(*i)--;
	}
	if (mode->bench_mode == I_B_MODE)
		(*i)--;
}

int	val_argv(char **argv, int i, int argc)
{
	char	**temp;
	int		j;
	int		k;

	k = 0;
	j = 0;
	while (i < argc)
	{
		j = 0;
		temp = ft_split(argv[i], ' ');
		if (!temp[j])
			error(NULL, temp[j], NULL);
		while (temp[j])
		{
			if (str_isnum(temp[j]) == FAIL_RET || isint(temp[j]) == FAIL_RET)
				error(NULL, temp[j], temp);
			ft_free((void **)&temp[j]);
			j++;
			k++;
		}
		ft_free((void **)&temp);
		i++;
	}
	return (k);
}

void	handle_argv(char **argv, t_mode *mode, t_stack *stack, int argc)
{
	char	**temp;
	int		i;
	int		j;
	int		k;

	stack->size = 0;
	stack->top = -1;
	i = 1;
	mode_ini(stack, argv, mode, &i);
	j = val_argv(argv, i, argc) - 1;
	stack->size = j + 1;
	stack->arr = ft_calloc(stack->size, sizeof(int));
	while (i < argc)
	{
		k = 0;
		temp = ft_split(argv[i], ' ');
		while (temp[k])
		{
			check_dup(stack, ft_atoi(temp[k]), temp[k], temp);
			add_num_to_stack(stack, &j, ft_atoi(temp[k]));
			ft_free((void **)&temp[k++]);
		}
		ft_free((void **)&temp);
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_mode	mode;
	t_stack	stack;
	t_bench	bench;

	if (argc == 1)
		return (0);
	handle_argv(argv, &mode, &stack, argc);
	bench_ini(&bench, disorder(&stack));
	if (disorder(&stack)
		&& main_handle(&stack, &bench, &mode, disorder(&stack)) == FAIL_RET)
	{
		if (mode.main_mode == S_MODE)
			simple(&stack, &bench);
		else if (mode.main_mode == M_MODE)
			medium(&stack, &bench);
		else if (mode.main_mode == C_MODE)
			complex(&stack, &bench);
		else
			adaptive(disorder(&stack), &stack, &bench);
	}
	if (mode.bench_mode == O_B_MODE)
		print_bench(&bench, mode.main_mode);
	ft_free((void **)&stack.arr);
	return (0);
}
