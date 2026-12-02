/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:57:15 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/29 20:29:22 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*curr;

	if (!stack || !stack->head)
		return (1);
	curr = stack->head;
	while (curr->next)
	{
		if (curr->value > curr->next->value)
			return (0);
		curr = curr->next;
	}
	return (1);
}

int	is_empty(t_stack *stack)
{
	return (!stack || !stack->head);
}

// set ranks for all node so the biggest node gets the biggest rank
// and smallest gets the smallest ranks
void	set_rank(t_stack *stack)
{
	t_node	*current;
	t_node	*target;

	current = stack->head;
	while (current)
	{
		target = stack->head;
		while (target)
		{
			if (current->value > target->value)
				current->rank++;
			target = target->next;
		}
		current = current->next;
	}
}

int	sqroot(int n)
{
	int	i;

	i = 1;
	while (i <= n)
	{
		if (i * i >= n)
			return (i);
		i++;
	}
	return (-1);
}

int	get_index(t_stack *stack, t_node *node)
{
	t_node	*current;
	int		index;

	current = stack->head;
	index = 0;
	while (current)
	{
		if (current->value == node->value)
			return (index);
		index++;
		current = current->next;
	}
	return (-1);
}
