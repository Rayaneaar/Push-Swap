/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:41:53 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/03 12:42:21 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
