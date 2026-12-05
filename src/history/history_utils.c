/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   history_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:06:50 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/03 12:42:26 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	history_init(t_hist *history)
{
	*history = (t_hist){0};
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

void	history_clear(t_hist *history)
{
	t_history_node	*curr;
	t_history_node	*next;

	if (!history)
		return ;
	curr = history->head;
	while (curr)
	{
		next = curr->next;
		free(curr);
		curr = next;
	}
	*history = (t_hist){0};
}

t_history_node	*create_history_node(t_operation op)
{
	t_history_node	*new_node;

	new_node = malloc(sizeof(t_history_node));
	if (!new_node)
		return (NULL);
	new_node->op = op;
	new_node->next = NULL;
	return (new_node);
}

void	add_back_history(t_hist *history, t_history_node *new_node)
{
	if (!history || !new_node)
		return ;
	new_node->next = NULL;
	if (history->tail)
		history->tail->next = new_node;
	else
		history->head = new_node;
	history->tail = new_node;
}
