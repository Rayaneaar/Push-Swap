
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

#include "push_swap.h"

int	main(int ac, char **av)
{
	int			i;
	t_stack		stack_a;
	t_stack		stack_b;
	t_hist		history;
	t_strategy	s;
	double		disorder;

	history_init(&history);
	if (ac < 2)
		return (0);
	init_stack(&stack_a);
	init_stack(&stack_b);
	init_strategy(&s);
	i = 1;
	while (i < ac)
	{
		while (flag_parser(av[i], &s) != -1)
			i++;
		if (parser(&stack_a, av[i]) == -1 || stack_a.size == 0)
		{
			ft_printf("Error\n");
			node_clear(&stack_a);
			return (1);
		}
		i++;
	}
	set_rank(&stack_a);
	disorder = ft_disorder(&stack_a);
	radix_sort(&stack_a, &stack_b, &history);
	print_moves(&history);
	if (s.is_bench)
		bench(disorder, s.strategy, &history);
	history_clear(&history);
	node_clear(&stack_a);
	node_clear(&stack_b);
	return (0);
}
