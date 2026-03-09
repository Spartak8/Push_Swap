# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/17 17:29:20 by vpolikha          #+#    #+#              #
#    Updated: 2026/03/08 19:29:26 by vpolikha         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror -g3
NAME = push_swap
BONUS = checker
SRCS = main.c\
ft_printf/ft_helpers.c ft_printf/ft_printf.c\
err_helpers/err_helpers1.c\
str_helpers/str_helpers1.c str_helpers/ft_split.c\
num_helpers/num_helpers1.c\
stack_helpers/stack_helpers1.c stack_helpers/rotatef.c stack_helpers/revrotatef.c stack_helpers/swapf.c\
sorting/complex.c sorting/medium.c sorting/simple.c sorting/adaptive.c sorting/hardcode.c\
arr_helpers/arr_helpers1.c arr_helpers/arr_helpers2.c\
temp_helpers.c disorder.c
SRCS_H = main.h err_helpers/err.h str_helpers/str.h num_helpers/num.h\
stack_helpers/stack.h sorting/sort.h arr_helpers/arr.h ft_printf/ft_printf.h
OBJS = $(SRCS:.c=.o)

SRCS_B = bonus/bonus.c\
ft_printf/ft_helpers.c ft_printf/ft_printf.c\
err_helpers/err_helpers1.c\
str_helpers/str_helpers1.c str_helpers/ft_split.c\
num_helpers/num_helpers1.c\
stack_helpers/stack_helpers1.c stack_helpers/rotatef.c stack_helpers/revrotatef.c stack_helpers/swapf.c\
sorting/complex.c sorting/medium.c sorting/simple.c sorting/adaptive.c sorting/hardcode.c\
arr_helpers/arr_helpers1.c arr_helpers/arr_helpers2.c\
gnl/get_next_line.c gnl/get_next_line_utils.c\
temp_helpers.c
SRCS_H_B = err_helpers/err.h str_helpers/str.h num_helpers/num.h\
stack_helpers/stack.h sorting/sort.h arr_helpers/arr.h ft_printf/ft_printf.h gnl/get_next_line.h
OBJS_B = $(SRCS_B:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(SRCS_H)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_B)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all bonus

bonus: $(BONUS)

$(BONUS): $(OBJS_B)
	$(CC) $(CFLAGS) $(OBJS_B) -o $(BONUS)

bonus/%.o: bonus/%.c $(SRCS_H_B)
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: all clean fclean re bonus