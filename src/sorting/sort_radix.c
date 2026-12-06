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

void	radix_sort(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	int	bit;
	int	max_bits;
	int	size;
	int	i;

	if (!stack_a || !stack_b || is_sorted(stack_a) || sorting_optimizer(stack_a,
			stack_b, history))
		return ;
	size = stack_a->size;
	bit = 0;
	max_bits = get_bin_len(size - 1);
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if ((stack_a->head->rank >> bit) & 1)
				rotate(stack_a, stack_b, RA, history);
			else
				push(stack_a, stack_b, PB, history);
			i++;
		}
		while (!is_empty(stack_b))
			push(stack_a, stack_b, PA, history);
		bit++;
	}
}
