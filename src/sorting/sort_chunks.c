/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:03:04 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/03 14:03:11 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exec_op(t_args *args, t_node *target, t_operation op)
{
	while (args->stack_a->head != target)
	{
		if (op == RA)
			rotate(args->stack_a, args->stack_b, RA, args->history);
		else
			reverse_rotate(args->stack_a, args->stack_b, RRA, args->history);
	}
	push(args->stack_a, args->stack_b, PB, args->history);
}

static bool	search_in_chunks(t_args *args, int end, int start)
{
	t_node	*current;
	int		index;

	current = args->stack_a->head;
	while (current)
	{
		if (current->rank >= start && current->rank <= end)
		{
			index = get_index(args->stack_a, current);
			if (index <= args->stack_a->size / 2)
				exec_op(args, current, RA);
			else
				exec_op(args, current, RRA);
			return (true);
		}
		current = current->next;
	}
	return (false);
}

static void	sort_chunks(t_args *args, int max_end)
{
	int		chunks;
	int		chunk_size;
	bool	found;
	int		start;
	int		end;

	chunks = sqroot(args->stack_a->size);
	if (chunks <= 0)
		return ;
	chunk_size = (args->stack_a->size + chunks - 1) / chunks;
	start = 0;
	end = chunk_size - 1;
	while (args->stack_a->size > 0 && start <= max_end)
	{
		found = search_in_chunks(args, end, start);
		if (!found)
		{
			start += chunk_size;
			end += chunk_size;
			if (end > max_end)
				end = max_end;
		}
	}
}

static bool	push_back(t_args *args, int *max_end)
{
	t_node		*current;
	int			index;
	t_operation	move;

	current = args->stack_b->head;
	while (current && current->rank != *max_end)
		current = current->next;
	if (!current)
		return (false);
	index = get_index(args->stack_b, current);
	if (index <= args->stack_b->size / 2)
		move = RB;
	else
		move = RRB;
	while (args->stack_b->head != current)
	{
		if (move == RB)
			rotate(args->stack_a, args->stack_b, RB, args->history);
		else
			reverse_rotate(args->stack_a, args->stack_b, RRB, args->history);
	}
	push(args->stack_a, args->stack_b, PA, args->history);
	(*max_end)--;
	return (true);
}

void	chunk_sort(t_stack *stack_a, t_stack *stack_b, t_hist *history)
{
	int		max_end;
	t_args	args;

	if (!stack_a || !stack_b || stack_a->size == 0 || is_sorted(stack_a))
		return ;
	args.stack_a = stack_a;
	args.stack_b = stack_b;
	args.history = history;
	if (stack_a->size == 3)
	{
		sort_three(stack_a, stack_b, history);
		return ;
	}
	max_end = stack_a->size - 1;
	sort_chunks(&args, max_end);
	while (stack_b->size > 0)
	{
		if (!push_back(&args, &max_end))
			break ;
	}
}
