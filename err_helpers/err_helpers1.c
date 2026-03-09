/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   err_helpers1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:21:05 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 15:58:28 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	ft_free(void **p)
{
	if (!p)
		return ;
	if (*p)
	{
		free(*p);
		*p = NULL;
	}
}

void	error(t_stack *stack, void *p, void *p1)
{
	if (stack && stack->arr)
		free(stack->arr);
	if (p)
		ft_free((void **)&p);
	if (p1)
		ft_free((void **)&p1);
	write(2, "Error\n", 6);
	exit(0);
}
