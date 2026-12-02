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
