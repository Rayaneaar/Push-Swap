/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:46:07 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/06 19:18:28 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bin_len(int n)
{
	int	length;

	if (n == 0)
		return (1);
	length = 0;
	while (n > 0)
	{
		n = n >> 1;
		length++;
	}
	return (length);
}

void	radix_sort(t_stack *a, t_stack *b, t_hist *h)
{
	int	bit;
	int	max_bits;
	int	size;
	int	i;

	if (!a || !b || is_sorted(a) || sorting_optimizer(a, b, h))
		return ;
	size = a->size;
	bit = 0;
	max_bits = get_bin_len(size - 1);
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if ((a->head->rank >> bit) & 1)
				rotate(a, b, RA, h);
			else
				push(a, b, PB, h);
			i++;
		}
		while (!is_empty(b))
			push(a, b, PA, h);
		bit++;
	}
}
