/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 20:55:04 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:35:10 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "../sorting/sort.h"

void	add_num_to_stack(t_stack *stack, int *j, int num);
void	check_dup(t_stack *stack, int num, void *p, void *p1);
void	check_flag(t_stack *stack, char **argv, t_mode *mode, int i);
void	set_mode(t_stack *stack, t_mode *mode, char s_mode, char b_m);
void	ra(t_stack *a, t_bench *bench, char f);
void	rb(t_stack *b, t_bench *bench, char f);
void	rr(t_stack *a, t_stack *b, t_bench *bench, char f);
void	rra(t_stack *a, t_bench *bench, char f);
void	rrb(t_stack *b, t_bench *bench, char f);
void	rrr(t_stack *a, t_stack *b, t_bench *bench, char f);
void	pa(t_stack *a, t_stack *b, t_bench *bench, char f);
void	pb(t_stack *a, t_stack *b, t_bench *bench, char f);
void	sa(t_stack *a, t_bench *bench, char f);
void	sb(t_stack *b, t_bench *bench, char f);
void	ss(t_stack *a, t_stack *b, t_bench *bench, char f);

#endif