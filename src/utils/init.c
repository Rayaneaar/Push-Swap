/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:39:18 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/08 11:42:13 by nsadiki          ###   ########.fr       */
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

void	init_strategy(t_strategy *s)
{
	s->strategy = "adaptive";
	s->is_bench = false;
}

void	init_stack(t_stack *stack)
{
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
}
