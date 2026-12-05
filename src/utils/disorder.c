/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:17:05 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/02 17:22:59 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *stack_a)
{
	int		mistake;
	int		total_pairs;
	t_node	*curr;
	t_node	*next;

	mistake = 0;
	total_pairs = 0;
	curr = stack_a->head;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			total_pairs++;
			if (curr->value > next->value)
				mistake++;
			next = next->next;
		}
		curr = curr->next;
	}
	return (mistake / total_pairs);
}
