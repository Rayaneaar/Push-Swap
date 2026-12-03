
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:02:47 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/03 14:00:00 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "push_swap.h"
#include <stdio.h>

double	ft_disorder(t_stack *stack_a)
{
	int		mistakes;
	int		total_pairs;
	t_node	*i;
	t_node	*j;

	mistakes = 0;
	total_pairs = 0;
	i = stack_a->head;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}

int	main(int ac, char **av)
{
	int		i;
	t_stack	stack_a;
	t_stack	stack_b;
	t_hist	history;
	double	disorder;

	history_init(&history);
	if (ac < 2)
		return (0);
	init_stack(&stack_a);
	init_stack(&stack_b);
	i = 1;
	while (i < ac)
	{
		if (parser(&stack_a, av[i]) == -1 || stack_a.size == 0)
		{
			ft_printf("Error\n");
			node_clear(&stack_a);
			return (1);
		}
		i++;
	}
	disorder = ft_disorder(&stack_a);



	printf("\n========= DISORDER -> %f ==========\n", disorder);
	ft_printf("\n===== BEFORE SORTING =====\n");
	ft_printf("STACK A:\n");
	print_stack(stack_a);
	ft_printf("\nSTACK B:\n");
	print_stack(stack_b);
	set_rank(&stack_a);
	if (disorder <= 0.2)
	{
		ft_printf("\n[ALGORITHM CHOSEN] -> SELECTION SORT\n");
		selection_sort(&stack_a, &stack_b, &history);
	}
	else if (disorder <= 0.5)
	{
		ft_printf("\n[ALGORITHM CHOSEN] -> CHUNK SORT\n");
		chunk_sort(&stack_a, &stack_b, &history);
	}
	else
	{
		ft_printf("\n[ALGORITHM CHOSEN] -> RADIX SORT\n");
		radix_sort(&stack_a, &stack_b, &history);
	}
	ft_printf("\n===== AFTER SORTING =====\n");
	ft_printf("STACK A:\n");
	print_stack(stack_a);
	ft_printf("\nSTACK B:\n");
	print_stack(stack_b);
	ft_printf("\n===== MOVES =====\n");



	printf("%f", disorder);
	radix_sort(&stack_a, &stack_b, &history);



	print_moves(&history);
	history_clear(&history);
	node_clear(&stack_a);
	node_clear(&stack_b);
	return (0);
}
