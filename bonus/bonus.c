/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:23:31 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:45:58 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"
#include "../gnl/get_next_line.h"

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

int	handle_argv(char **argv, t_stack *stack, int argc)
{
	char	**temp;
	int		i;
	int		j;
	int		k;

	stack->size = 0;
	stack->top = -1;
	i = 1;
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
	return (stack->size);
}

void	implement_funcs(t_stack *stack, t_stack *b, char *s, char *f)
{
	if (!ft_strcmp(s, "ra\n"))
		ra(stack, NULL, 0);
	else if (!ft_strcmp(s, "rb\n"))
		rb(b, NULL, 0);
	else if (!ft_strcmp(s, "rr\n"))
		rr(stack, b, NULL, 0);
	else if (!ft_strcmp(s, "sa\n"))
		sa(stack, NULL, 0);
	else if (!ft_strcmp(s, "sb\n"))
		sb(b, NULL, 0);
	else if (!ft_strcmp(s, "ss\n"))
		ss(stack, b, NULL, 0);
	else if (!ft_strcmp(s, "rra\n"))
		rra(stack, NULL, 0);
	else if (!ft_strcmp(s, "rrb\n"))
		rrb(b, NULL, 0);
	else if (!ft_strcmp(s, "rrr\n"))
		rrr(stack, b, NULL, 0);
	else if (!ft_strcmp(s, "pa\n"))
		pa(stack, b, NULL, 0);
	else if (!ft_strcmp(s, "pb\n"))
		pb(stack, b, NULL, 0);
	else
		error(stack, NULL, NULL);
	*f = 1;
}

char	check_res(t_stack *stack, t_stack *b)
{
	int	i;

	if (b->top != -1 || stack->top != stack->size - 1)
		return (FAIL_RET);
	i = 0;
	while (i < stack->top)
	{
		if (stack->arr[i] < stack->arr[i + 1])
			return (FAIL_RET);
		i++;
	}
	return (SUCC_RET);
}

int	main(int argc, char **argv)
{
	t_stack	stack;
	t_stack	b;
	char	f;
	char	*s;

	if (argc == 1)
		return (0);
	b.size = 0;
	b.top = -1;
	b.arr = ft_calloc(handle_argv(argv, &stack, argc), sizeof(int));
	f = 1;
	while (f)
	{
		f = 0;
		s = get_next_line(0);
		if (!s)
			break ;
		implement_funcs(&stack, &b, s, &f);
		ft_free((void **)&s);
	}
	if (check_res(&stack, &b) == SUCC_RET)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (ft_free((void **)&stack.arr), ft_free((void **)&b.arr), 0);
}
