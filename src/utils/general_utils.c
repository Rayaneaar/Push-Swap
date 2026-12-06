/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   general_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:11:28 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/06 11:11:29 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_stack *stack_a)
{
	int		mistakes;
	int		total_pairs;
	t_node	*i;
	t_node	*j;

	mistakes = 0;
	total_pairs = 0;
	i = stack_a->head;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}

int	handle_error(int *error)
{
	*error = -1;
	return (-1);
}

void	print_moves(t_hist *history)
{
	const char		*g_operations[11] = {"sa", "sb", "ss", "pa", "pb", "ra",
		"rb", "rr", "rra", "rrb", "rrr"};
	t_history_node	*curr;

	curr = history->head;
	while (curr)
	{
		ft_printf("%s\n", g_operations[curr->op]);
		curr = curr->next;
	}
}

int	record_move(t_hist *history, t_operation move)
{
	t_history_node	*new_node;

	new_node = create_history_node(move);
	if (!new_node)
		return (-1);
	add_back_history(history, new_node);
	history->count++;
	history->per_op[move]++;
	return (1);
}
