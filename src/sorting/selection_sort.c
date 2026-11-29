/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:22:23 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/29 20:17:39 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// selection_sort(a, b)

// 1- if a is already sorted: return (print nothing)
// 2- if size of a is 2 and top > second: sa, return

// 3- while size of a > 2:
//      find the position of the min in a (0 = top)
//          walk the list with a pointer
//          keep the smallest value and its position
//      choose the direction (compare distance from head and from tail):
//          pos <= size / 2  -> ra, repeated pos times
//          else             -> rra, repeated (size - pos) times
//      now the min is on top: pb

// 4- a has 2 elements left: if top > second: sa

// 5- pa until b is empty

// b is empty and a is sorted at the end

// functions :
// is_sorted(a)
// min_pos(a)
// rotate_to_top(a, pos)   -> calls ra or rra in a loop
// selection_sort(a, b)

static int	find_min(t_stack *stack, int *min_value)
{
	int		pos;
	t_node	*curr;
	int		min_pos;

	if (!stack || !stack->head)
		return (-1);
	pos = 0;
	min_pos = 0;
	curr = stack->head;
	*min_value = stack->head->value;
	while (curr)
	{
		if (curr->value < *min_value)
		{
			*min_value = curr->value;
			min_pos = pos;
		}
		pos++;
		curr = curr->next;
	}
	return (min_pos);
}

static void	rotation_to_top(t_stack *stack_a, int pos, int min_value)
{
	int			tail_distance;
	int			head_distance;
	t_operation	move;

	if (!stack_a || stack_a->size <= 2)
		return ;
	tail_distance = stack_a->size - pos;
	head_distance = pos;
	if (head_distance < tail_distance)
		move = RA;
	else
		move = RRA;
	while (stack_a->head->value != min_value)
	{
		if (move == RA)
			rotate(stack_a, NULL, move);
		else
			reverse_rotate(stack_a, NULL, move);
	}
	return ;
}

void	selection_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	min_value;
	int	min_pos;

	if (!stack_a || !stack_b || is_sorted(stack_a))
		return ;
	if (stack_a->size == 2)
	{
		if (stack_a->head->value > stack_a->tail->value)
			swap(stack_a, stack_b, SA);
		return ;
	}
	while (stack_a->size > 2)
	{
		min_pos = find_min(stack_a, &min_value);
		if (min_pos == -1)
			return ;
		rotation_to_top(stack_a, min_pos, min_value);
		push(stack_a, stack_b, PB);
	}
	if (stack_a->size == 2)
	{
		if (stack_a->head->value > stack_a->tail->value)
			swap(stack_a, stack_b, SA);
	}
	while (!is_empty(stack_b))
		push(stack_a, stack_b, PA);
}
