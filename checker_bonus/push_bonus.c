/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:59:13 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 15:59:15 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	push_handler(t_stack *from_s, t_stack *to_s)
{
	t_node	*new_head;
	t_node	*pushed_node;

	if (from_s->size == 0)
		return (0);
	new_head = from_s->head->next;
	pushed_node = from_s->head;
	from_s->head = new_head;
	if (new_head)
		new_head->prev = NULL;
	else
		from_s->tail = NULL;
	from_s->size--;
	add_front(to_s, pushed_node);
	return (1);
}

int	push(t_stack *stack_a, t_stack *stack_b, t_operation op)
{
	if (!stack_a || !stack_b)
		return (0);
	if (op == PA)
	{
		return (-1);
		return (push_handler(stack_b, stack_a));
	}
	else if (op == PB)
	{
		return (-1);
		return (push_handler(stack_a, stack_b));
	}
	else
		return (0);
	return (1);
}
