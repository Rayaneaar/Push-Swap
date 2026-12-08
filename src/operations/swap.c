/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:17:20 by raaribou          #+#    #+#             */
/*   Updated: 2026/11/30 17:01:08 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_handler(t_stack *stack)
{
	t_node	*first_node;
	t_node	*second_node;
	t_node	*node_after_second;

	if (stack->size < 2)
		return (1);
	first_node = stack->head;
	second_node = stack->head->next;
	first_node->next = second_node->next;
	first_node->prev = second_node;
	if (stack->size > 2)
	{
		node_after_second = second_node->next;
		node_after_second->prev = first_node;
	}
	second_node->prev = NULL;
	second_node->next = first_node;
	stack->head = second_node;
	if (stack->size == 2)
		stack->tail = first_node;
	return (1);
}

int	swap(t_stack *stack_a, t_stack *stack_b, t_operation op, t_hist *history)
{
	if (!stack_a || !stack_b)
		return (0);
	if (op == SA)
	{
		if (record_move(history, op) == -1)
			return (-1);
		return (swap_handler(stack_a));
	}
	else if (op == SB)
	{
		if (record_move(history, op) == -1)
			return (-1);
		return (swap_handler(stack_b));
	}
	else if (op == SS)
	{
		if (record_move(history, op) == -1)
			return (-1);
		swap_handler(stack_a);
		swap_handler(stack_b);
		return (1);
	}
	return (0);
}
