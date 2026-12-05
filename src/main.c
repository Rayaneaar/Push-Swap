/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:02:47 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/05 10:00:54 by nsadiki          ###   ########.fr       */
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
	// TODO : PUT IN A FILE MAKE IT PRETTY
	set_rank(&stack_a);
	disorder = ft_disorder(&stack_a);
	selection_sort(&stack_a, &stack_b, &history);
	print_moves(&history);
	bench(disorder, &history);
	history_clear(&history);
	node_clear(&stack_a);
	node_clear(&stack_b);
	return (0);
}
