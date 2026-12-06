/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:14:46 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/06 11:15:09 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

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
