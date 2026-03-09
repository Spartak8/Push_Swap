/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arr_helpers1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 17:07:45 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/05 19:09:48 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

int	max_in_arr(int	*arr, int end)
{
	int	max_i;
	int	i;

	max_i = 0;
	i = 1;
	while (i <= end)
	{
		if (arr[max_i] < arr[i])
			max_i = i;
		i++;
	}
	return (max_i);
}

int	*copy_arr(int *arr, int size)
{
	int	*copy;
	int	i;

	copy = malloc(size * sizeof(int));
	i = 0;
	while (i < size)
	{
		copy[i] = arr[i];
		i++;
	}
	return (copy);
}

void	sort_arr(int *arr, int size)
{
	int	f;
	int	i;
	int	swap;

	f = 1;
	size--;
	while (f)
	{
		f = 0;
		i = 0;
		while (i < size)
		{
			if (arr[i] > arr[i + 1])
			{
				swap = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = swap;
				f = 1;
			}
			i++;
		}
	}
}

int	get_index(int *arr, int len, int num)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (arr[i] == num)
			return (i);
		i++;
	}
	return (-1);
}

void	zero_arr(int *arr, int len)
{
	int	i;

	i = 0;
	while (i < len)
		arr[i++] = 0;
}
