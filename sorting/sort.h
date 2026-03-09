/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 14:52:27 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:32:16 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	short	dis;
	char	final_mode;
}			t_bench;

typedef struct s_mode
{
	char	main_mode;
	char	bench_mode;
}			t_mode;

typedef struct s_stack
{
	int		*arr;
	int		top;
	int		size;
}			t_stack;

void	simple(t_stack *stack, t_bench *bench);
void	medium(t_stack *stack, t_bench *bench);
void	complex(t_stack *stack, t_bench *bench);
void	adaptive(short disorder, t_stack *stack, t_bench *bench);
void	norm(t_stack *stack, int *size);
void	print_bench(t_bench *bench, char mode);
void	bench_ini(t_bench *bench, short dis);
void	sort_two(t_stack *stack, t_bench *bench);
void	sort_three(t_stack *a, t_bench *bench);
void	sort_five(t_stack *a, t_bench *bench);
void	hardcode(t_stack *stack, t_bench *bench);

#endif