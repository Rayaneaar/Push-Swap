/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:29:03 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/05 11:17:13 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"
#include "push_swap.h"

void	print_disorder(double disorder)
{
	int		integer;
	int		fraction;
	int		magic;
	int		fd;
	char	*str;

	fd = 2;
	magic = disorder * 10000;
	integer = magic / 100;
	fraction = magic % 100;
	ft_putstr_fd("[bench] disorder: ", fd);
	str = ft_itoa(integer);
	ft_putstr_fd(str, fd);
	free(str);
	ft_putstr_fd(".", fd);
	if (fraction < 10)
		ft_putstr_fd("0", fd);
	str = ft_itoa(fraction);
	ft_putstr_fd(str, fd);
	free(str);
	ft_putstr_fd("%\n", fd);
}

// i need to check disorder to print complexity and the struct to see the algorithm
void	print_strategy(void)
{
	int	fd;

	fd = 2;
	ft_putstr_fd("[bench] strategy: Adaptive / O(n√n)\n", fd);
}

void	print_total_op(t_hist *history)
{
	int		fd;
	int		total_ops;
	char	*str;

	fd = 2;
	ft_putstr_fd("[bench] total_ops: ", fd);
	total_ops = history->count;
	str = ft_itoa(total_ops);
	ft_putstr_fd(str, fd);
	free(str);
	ft_putstr_fd("\n", fd);
}

void	print_moves_total(t_hist *history)
{
	int			fd;
	const char	*g_operations[11] = {"sa: ", " sb: ", " ss: ", " pa: ", " pb: ",
			"ra: ", " rb: ", " rr: ", " rra: ", " rrb: ", " rrr: "};
	int			i;
	char		*str;

	fd = 2;
	ft_putstr_fd("[bench] ", fd);
	i = 0;
	while (i < 11)
	{
		if (i == 5)
			ft_putstr_fd("\n[bench] ", fd);
		ft_putstr_fd((char *)g_operations[i], fd);
		str = ft_itoa(history->per_op[i]);
		ft_putstr_fd(str, fd);
		free(str);
		i++;
	}
	ft_putchar('\n');
}
