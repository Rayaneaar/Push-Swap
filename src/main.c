/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>         +#+  +:+       +#+       */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:02:47 by raaribou           #+#    #+#            */
/*   Updated: 2026/12/05 10:00:54 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

static void	init_all(t_stack *a, t_stack *b, t_hist *h, t_strategy *s)
{
	history_init(h);
	init_stack(a);
	init_stack(b);
	init_strategy(s);
}

static void	free_all(t_stack *a, t_stack *b, t_hist *h)
{
	history_clear(h);
	node_clear(a);
	node_clear(b);
}

static int	parse_args(int ac, char **av, t_stack *a, t_strategy *s)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		while (i < ac && parse_flags(av[i], s) != -1)
			i++;
		if (i < ac && (parse_numbers(a, av[i]) == -1 || a->size == 0))
			return (-1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	t_hist		h;
	t_strategy	s;

	if (ac < 2)
		return (0);
	init_all(&a, &b, &h, &s);
	if (parse_args(ac, av, &a, &s) == -1)
	{
		free_all(&a, &b, &h);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	sort_selector(&a, &b, &h, &s);
	print_moves(&h);
	if (s.is_bench)
		bench(s, &h);
	free_all(&a, &b, &h);
	return (0);
}
