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
