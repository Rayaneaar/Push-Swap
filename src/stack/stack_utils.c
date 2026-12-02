/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:54:19 by raaribou          #+#    #+#             */
/*   Updated: 2026/11/30 16:05:01 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_stack *stack)
{
	*stack = (t_stack){0};
}

void	print_stack(t_stack stack)
{
	t_node	*cur;

	cur = stack.head;
	while (cur)
	{
		ft_printf("%d rank=> %d\n", cur->value, cur->rank);
		cur = cur->next;
	}
}
