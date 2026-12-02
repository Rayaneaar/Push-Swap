/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:02:47 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/30 16:08:02 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "push_swap.h"

int	main(int ac, char **av)
{
	int		i;
	t_stack	stack_a;
	t_stack	stack_b;
	t_hist	history;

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


	// ft_printf("STACK A BEFORE\n");
	ft_printf("RANK \n");
	set_rank(&stack_a);
	ft_printf("STACK A BEFORE\n");
	print_stack(stack_a);
	chunk_sort(&stack_a, &stack_b, &history);
	ft_printf("STACK A AFTER\n");
	// print_moves(&history);
	history_clear(&history);
	node_clear(&stack_a);
	node_clear(&stack_b);




	// push(&stack_a, &stack_b, PB);
	// push(&stack_a, &stack_b, PB);
	// push(&stack_a, &stack_b, PB);
	ft_printf("\n========== BEFORE ROTATE (RA) ==========\n");
	ft_printf("\n--- STACK A ---\n");
	print_stack(stack_a);
	ft_printf("\n--- STACK B ---\n");
	print_stack(stack_b);
	ft_printf("\n========== AFTER SWAP ==========\n");
	ft_printf("\n--- STACK A ---\n");
	print_stack(stack_a);
	ft_printf("\n--- STACK B ---\n");
	print_stack(stack_b);
	return (0);
}
