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
	int	i;

	i = 0;
	history->head = NULL;
	history->tail = NULL;
	history->count = 0;
	while (i < 11)
	{
		history->per_op[i] = 0;
		i++;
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
	history_init(history);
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
