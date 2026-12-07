/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_optimizer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:12:49 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/06 19:18:08 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sorting_optimizer(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	if (stack_a->size == 2)
	{
		if (stack_a->head->value > stack_a->head->next->value)
			swap(stack_a, stack_b, SA, history);
		return (1);
	}
	else if (stack_a->size == 3)
	{
		sort_three(stack_a, stack_b, history);
		return (1);
	}
	else if (stack_a->size == 5)
	{
		selection_sort(stack_a, stack_b, history);
		return (1);
	}
	return (0);
}
