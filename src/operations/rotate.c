/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:14:50 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/29 20:26:57 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	handle_rotate(t_stack *stack)
{
	t_node	*old_node;

	if (!stack || stack->size <= 1)
		return (0);
	old_node = stack->head;
	stack->head = old_node->next;
	stack->head->prev = NULL;
	stack->size--;
	add_back(stack, old_node);
	return (1);
}

int	rotate(t_stack *stack_a, t_stack *stack_b, t_operation op)
{
	if (op == RA)
		return (handle_rotate(stack_a));
	else if (op == RB)
		return (handle_rotate(stack_b));
	else if (op == RR)
	{
		handle_rotate(stack_a);
		handle_rotate(stack_b);
		return (1);
	}
	else
		return (0);
}
