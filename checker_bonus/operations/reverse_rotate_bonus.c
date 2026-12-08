/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:59:30 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 16:00:01 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	handle_reverse_rotate(t_stack *stack)
{
	t_node	*old_node;

	if (!stack || stack->size <= 1)
		return (0);
	old_node = stack->tail;
	stack->tail = old_node->prev;
	stack->tail->next = NULL;
	stack->size--;
	add_front(stack, old_node);
	return (1);
}

int	reverse_rotate(t_stack *stack_a, t_stack *stack_b, t_operation op)
{
	if (op == RRA)
		return (handle_reverse_rotate(stack_a));
	else if (op == RRB)
		return (handle_reverse_rotate(stack_b));
	else if (op == RRR)
	{
		handle_reverse_rotate(stack_a);
		handle_reverse_rotate(stack_b);
		return (1);
	}
	else
		return (0);
}
