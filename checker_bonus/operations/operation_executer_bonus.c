/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_executer_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:03:32 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 17:02:55 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	execute(t_operation operation, t_stack *a, t_stack *b)
{
	if (operation == SA)
		swap(a, b, SA);
	else if (operation == SB)
		swap(a, b, SB);
	else if (operation == SS)
		swap(a, b, SS);
	else if (operation == PA)
		push(a, b, PA);
	else if (operation == PB)
		push(a, b, PB);
	else if (operation == RA)
		rotate(a, b, RA);
	else if (operation == RB)
		rotate(a, b, RB);
	else if (operation == RR)
		rotate(a, b, RR);
	else if (operation == RRA)
		reverse_rotate(a, b, RRA);
	else if (operation == RRB)
		reverse_rotate(a, b, RRB);
	else if (operation == RRR)
		reverse_rotate(a, b, RRR);
	else
		return ;
}

void	operations_executer_bonus(t_stack *a, t_stack *b, t_storage *s)
{
	t_storage	*current;
	t_operation	operation;

	current = s;
	while (current)
	{
		operation = current->op;
		execute(operation, a, b);
		current = current->next;
	}
}
