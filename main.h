/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 16:30:24 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:32:22 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAIN_H
# define MAIN_H
# define SUCC_RET 0
# define FAIL_RET 1
# define I_MODE 0
# define S_MODE 1
# define M_MODE 2
# define C_MODE 3
# define A_MODE 4
# define I_B_MODE 0
# define O_B_MODE 1

# include "arr_helpers/arr.h"
# include "err_helpers/err.h"
# include "num_helpers/num.h"
# include "ft_printf/ft_printf.h"
# include "str_helpers/str.h"
# include <unistd.h>

void	print_stack(t_stack *stack);
void	set_mode(t_stack *stack, t_mode *mode, char s_mode, char b_m);
void	rev_print_stack(t_stack *stack);
short	disorder(t_stack *stack);
void	*ft_calloc(size_t nmemb, size_t size);
char	main_handle(t_stack *stack, t_bench *bench, t_mode *mode, short dis);

#endif