/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:11:16 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/29 23:23:36 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack_a)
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
		swap(stack_a, NULL, SA);
	else if (top > mid && mid > bot)
	{
		swap(stack_a, NULL, SA);
		reverse_rotate(stack_a, NULL, RRA);
	}
	else if (top > mid && mid < bot && top > bot)
		rotate(stack_a, NULL, RA);
	else if (top < mid && mid > bot && top < bot)
	{
		swap(stack_a, NULL, SA);
		rotate(stack_a, NULL, RA);
	}
	else if (top < mid && mid > bot && top > bot)
		reverse_rotate(stack_a, NULL, RRA);
}
