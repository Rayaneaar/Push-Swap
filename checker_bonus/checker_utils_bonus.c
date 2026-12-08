/* ************************************************************************** */
	/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:34:50 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 12:35:50 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	handle_error(int *error)
{
	*error = -1;
	return (-1);
}

int	ft_isspace(int c)
{
	if (((c >= 9 && c <= 13) || c == 32))
		return (1);
	return (0);
}

int	is_dup(t_stack *stack, int c)
{
	t_node	*curr;

	curr = stack->head;
	while (curr)
	{
		if (curr->value == c)
			return (-1);
		curr = curr->next;
	}
	return (1);
}
void	add_data(t_storage **storage, t_storage *new_data)
{
	t_storage	*current;

	if (!storage || !new_data)
		return ;
	current = *storage;
	if (!*storage)
		*storage = new_data;
	else
	{
		while (current->next)
			current = current->next;
		current->next = new_data;
	}
}

void	storage_clear(t_storage *storage)
{
	t_storage	*next_node;
	t_storage	*current;

	if (!storage)
		return ;
	current = storage;
	while (current)
	{
		next_node = current->next;
		free(current);
		current = next_node;
	}
	storage = NULL;
}
