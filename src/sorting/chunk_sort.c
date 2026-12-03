/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:37:18 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/02 17:24:11 by raaribou         ###   ########.fr       */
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
	int			max_end;

	max_end = stack_a->size - 1;
	chunks = sqroot(stack_a->size);
	chunk_size = (stack_a->size + chunks - 1) / chunks;
	end = chunk_size - 1;
	start = 0;
	set_rank(stack_a);
	found = false;
	while (stack_a->size > 0 && start <= max_end)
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
			if (end > max_end)
				end = max_end;
		}
	}
	while (stack_b->size > 0)
	{
		current = stack_b->head;
		while (current && current->rank != end)
		{
			current = current->next;
		}
		if (!current)
			break ;
		index = get_index(stack_b, current);
		if (index < stack_b->size / 2)
			move = RB;
		else
			move = RRB;
		while (stack_b->head->rank != end)
		{
			if (move == RB)
				rotate(stack_a, stack_b, RB, history);
			else
				reverse_rotate(stack_a, stack_b, RRB, history);
		}
		if (stack_b->size == 3)
			sort_three(stack_b, NULL, history);
		push(stack_a, stack_b, PA, history);
		end--;
	}
}
