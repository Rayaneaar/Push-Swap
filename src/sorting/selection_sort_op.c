/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort_op.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:07:32 by raaribou          #+#    #+#             */
/*   Updated: 2026/11/30 21:17:03 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*get_smallest(t_stack *stack_a)
{
	t_node	*current;
	t_node	*smallest;

	current = stack_a->head->next;
	smallest = stack_a->head;
	while (current)
	{
		if (current->value < smallest->value)
			smallest = current;
		current = current->next;
	}
	return (smallest);
}

static int	get_index(t_stack *stack, t_node *node)
{
	t_node	*current;
	int		index;

	current = stack->head;
	index = 0;
	while (current)
	{
		if (current->value == node->value)
			return (index);
		index++;
		current = current->next;
	}
	return (-1);
}
static void	exec_op(t_stack *stack_a, t_stack *stack_b, t_operation OP,
		t_hist *history, t_node *target)
{
	if (!stack_a || stack_a->size <= 2)
		return ;
	while (stack_a->head->value != target->value)
	{
		if (OP == RA)
			rotate(stack_a, stack_b, OP, history);
		else
			reverse_rotate(stack_a, stack_b, OP, history);
	}
	push(stack_a, stack_b, PB, history);
}

void	selection_sort_op(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	t_node	*smallest;
	int		index;

	if (!stack_a || !stack_b || is_sorted(stack_a))
		return ;
	smallest = NULL;
	while (stack_a->size > 3)
	{
		smallest = get_smallest(stack_a);
		index = get_index(stack_a, smallest);
		if (index == -1)
			return ;
		if (index <= stack_a->size / 2)
			exec_op(stack_a, stack_b, RA, history, smallest);
		else
			exec_op(stack_a, stack_b, RRA, history, smallest);
	}
	while (stack_a->size == 3)
		sort_three(stack_a, stack_b, history);
	while (stack_b->size > 0)
		push(stack_a, stack_b, PA, history);
}
