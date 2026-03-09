/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arr.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vpolikha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 17:13:40 by vpolikha          #+#    #+#             */
/*   Updated: 2026/03/08 19:32:08 by vpolikha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARR_H
# define ARR_H

int		max_in_arr(int	*arr, int end);
int		*copy_arr(int *arr, int size);
void	sort_arr(int *arr, int size);
int		get_index(int	*arr, int len, int num);
void	zero_arr(int *arr, int len);
int		min_in_arr(int *arr, int end);

#endif