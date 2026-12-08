/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:00:12 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 16:00:33 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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
