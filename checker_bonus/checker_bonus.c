/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:31:05 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 17:21:11 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker_bonus.h"
#include "ft_printf.h"
#include "libft.h"
#include <inttypes.h>

static void	init_all(t_stack *a, t_stack *b, t_storage **s)
{
	init_stack(a);
	init_stack(b);
	*s = NULL;
}

static void	free_all(t_stack *a, t_stack *b, t_storage *s)
{
	node_clear(a);
	node_clear(b);
	storage_clear(s);
}

static int	parse_args(int ac, char **av, t_stack *a)
{
	int	i;

	i = 1;
	while (i < ac)
	{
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
	t_storage	*s;
	int			status;

	if (ac < 2)
		return (0);
	init_all(&a, &b, &s);
	if (parse_args(ac, av, &a) == -1)
	{
		free_all(&a, &b, s);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	status = parser_input(&s);
	while (status == 1)
	{
		status = parser_input(&s);
		if (status == 0)
		{
			free_all(&a, &b, s);
			ft_putstr_fd("Error\n", 2);
			return (1);
		}
	}
	operations_executer_bonus(&a, &b, s);
	if (is_sorted(&a) && b.size == 0)
		ft_putstr_fd("OK", 1);
	else
		ft_putstr_fd("KO", 1);
	free_all(&a, &b, s);
	return (0);
}
