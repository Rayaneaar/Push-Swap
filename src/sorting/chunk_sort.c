/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:37:18 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/01 16:37:28 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exec_op(t_stack *stack_a, t_stack *stack_b, t_operation OP,
		t_hist *history, t_node *target)
{
	if (!stack_a)
		return ;
	while (stack_a->head->rank != target->rank)
	{
		if (OP == RA)
			rotate(stack_a, stack_b, OP, history);
		else
			reverse_rotate(stack_a, stack_b, OP, history);
	}
	push(stack_a, stack_b, PB, history);
}
void	chunk_sort(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	int			chunks;
	int			chunk_size;
	bool		found;
	int			start;
	int			end;
	t_node		*current;
	int			index;
	t_operation	move;

	chunks = sqroot(stack_a->size);
	chunk_size = (stack_a->size + chunks - 1) / chunks;
	end = chunk_size - 1;
	start = 0;
	set_rank(stack_a);
	found = false;
	while (stack_a->size > 0)
	{
		found = false;
		current = stack_a->head;
		while (current && !found)
		{
			if (current->rank <= end && current->rank >= start)
			{
				index = get_index(stack_a, current);
				if (index < stack_a->size / 2)
					exec_op(stack_a, stack_b, RA, history, current);
				else
					exec_op(stack_a, stack_b, RRA, history, current);
				found = true;
			}
			else
				current = current->next;
		}
		if (!found)
		{
			start += chunk_size;
			end += chunk_size;
		}
	}
	current = stack_b->head;
	while (stack_b->size > 0)
	{
		if (!current)
			current = stack_b->head;
		if (current->rank == end)
		{
			index = get_index(stack_b, current);
			if (index < stack_b->size / 2)
				move = RB;
			else
				move = RRB;
			while (stack_b->head->rank != current->rank)
				rotate(stack_a, stack_b, move, history);
		}
		push(stack_a, stack_b, PA, history);
		end--;
	}
}
