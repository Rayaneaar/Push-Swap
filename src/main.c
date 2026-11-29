/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:02:47 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/29 20:19:41 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "push_swap.h"

int	main(int ac, char **av)
{
	int		i;
	t_stack	stack_a;
	t_stack	stack_b;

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
			ft_node_clear(&stack_a);
			return (1);
		}
		i++;
	}
	ft_printf("\nSTACK A\n");
	print_stack(stack_a);
	ft_printf("\n***********************\n");
	ft_printf("\nSTACK B\n");
	print_stack(stack_b);
	ft_printf("\n***********************\n");
	ft_printf("\nAFTER THE SORTING\n");
	selection_sort(&stack_a, &stack_b);
	ft_printf("\nSTACK A\n");
	print_stack(stack_a);
	ft_printf("\n***********************\n");
	ft_printf("\nSTACK B\n");
	print_stack(stack_b);
	ft_printf("\n***********************\n");
	ft_node_clear(&stack_a);
	ft_node_clear(&stack_b);
	return (0);
}
