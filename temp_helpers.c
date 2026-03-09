/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   temp_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 20:34:07 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 16:44:46 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

void	print_stack(t_stack *stack)
{
	int	i;

	i = 0;
	ft_printf(1, "===== STACK =====\nsize = %d\n", stack->size);
	ft_printf(1, "top = %d\n", stack->top);
	while (i <= stack->top)
	{
		ft_printf(1, "arr[%d] = %d\n", i, (stack->arr)[i]);
		i++;
	}
}

void	rev_print_stack(t_stack *stack)
{
	int	i;

	i = stack->size - 1;
	ft_printf(1, "===== STACK =====\nsize = %d\n", stack->size);
	ft_printf(1, "top = %d\n", stack->top);
	while (i >= 0)
	{
		ft_printf(1, "arr[%d] = %d\n", i, (stack->arr)[i]);
		i--;
	}
}

void	*ft_bzero(void *s, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
		p[i++] = 0;
	return (s);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;

	if ((size != 0 && nmemb > (size_t)-1 / size) || (nmemb != 0
			&& size > (size_t)-1 / nmemb))
		return (NULL);
	p = malloc(nmemb * size);
	if (!p)
		return (NULL);
	ft_bzero(p, nmemb * size);
	return (p);
}

char	main_handle(t_stack *stack, t_bench *bench, t_mode *mode, short dis)
{
	if (stack->size >= 2 && stack->size <= 5)
	{
		if (mode->main_mode == S_MODE)
			bench->final_mode = S_MODE;
		else if (mode->main_mode == M_MODE)
			bench->final_mode = M_MODE;
		else if (mode->main_mode == C_MODE)
			bench->final_mode = C_MODE;
		else
		{
			if (dis < 2000)
				bench->final_mode = S_MODE;
			else if (dis >= 5000)
				bench->final_mode = C_MODE;
			else
				bench->final_mode = M_MODE;
		}
		hardcode(stack, bench);
		return (SUCC_RET);
	}
	return (FAIL_RET);
}
