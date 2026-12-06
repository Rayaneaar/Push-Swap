/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:22:23 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/02 20:09:53 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static void	rotation_to_top(t_stack *stack_a, int pos, int min_value,
		t_hist *history)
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
			rotate(stack_a, NULL, move, history);
		else
			reverse_rotate(stack_a, NULL, move, history);
	}
	return ;
}

void	selection_sort(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	int	min_value;
	int	min_pos;

	if (!stack_a || !stack_b || is_sorted(stack_a))
		return ;
	if (stack_a->size == 2 && stack_a->head->value > stack_a->head->next->value)
		swap(stack_a, stack_b, SA, history);
	while (stack_a->size > 3)
	{
		min_pos = find_min(stack_a, &min_value);
		if (min_pos == -1)
			return ;
		rotation_to_top(stack_a, min_pos, min_value, history);
		push(stack_a, stack_b, PB, history);
	}
	if (stack_a->size == 3)
		sort_three(stack_a, stack_b, history);
	while (!is_empty(stack_b))
		push(stack_a, stack_b, PA, history);
}
