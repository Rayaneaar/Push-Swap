/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:11:16 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/30 17:03:34 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	int	top;
	int	mid;
	int	bot;

	if (!stack_a || is_sorted(stack_a))
		return ;
	top = stack_a->head->value;
	mid = stack_a->head->next->value;
	bot = stack_a->tail->value;
	if (top > mid && mid < bot && top < bot)
		swap(stack_a, stack_b, SA, history);
	else if (top > mid && mid > bot)
	{
		swap(stack_a, stack_b, SA, history);
		reverse_rotate(stack_a, stack_b, RRA, history);
	}
	else if (top > mid && mid < bot && top > bot)
		rotate(stack_a, stack_b, RA, history);
	else if (top < mid && mid > bot && top < bot)
	{
		swap(stack_a, stack_b, SA, history);
		rotate(stack_a, stack_b, RA, history);
	}
	else if (top < mid && mid > bot && top > bot)
		reverse_rotate(stack_a, stack_b, RRA, history);
}
