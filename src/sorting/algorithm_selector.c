/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_selector.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:11:41 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/05 13:58:54 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	adaptive_selection(t_stack *stack_a, t_stack *stack_b,
		t_hist *history, t_strategy *s)
{
	set_rank(stack_a);
	if (s->disorder < 0.2)
	{
		selection_sort(stack_a, stack_b, history);
		s->complexity = "O(n²)";
	}
	else if (s->disorder < 0.5)
	{
		chunk_sort(stack_a, stack_b, history);
		s->complexity = "O(n√n)";
	}
	else
	{
		radix_sort(stack_a, stack_b, history);
		s->complexity = "O(n log n)";
	}
}

void	algorithm_selector(t_stack *stack_a, t_stack *stack_b, t_hist *history,
		t_strategy *s)
{
	double	disorder;

	disorder = ft_disorder(stack_a);
	s->disorder = disorder;
	if (ft_strncmp(s->strategy, "simple", 6) == 0)
	{
		selection_sort(stack_a, stack_b, history);
		s->complexity = "O(n²)";
	}
	else if (ft_strncmp(s->strategy, "medium", 6) == 0)
	{
		chunk_sort(stack_a, stack_b, history);
		s->complexity = "O(n√n)";
	}
	else if (ft_strncmp(s->strategy, "complex", 7) == 0)
	{
		radix_sort(stack_a, stack_b, history);
		s->complexity = "O(n log n)";
	}
	else
		adaptive_selection(stack_a, stack_b, history, s);
}
