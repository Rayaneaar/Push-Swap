/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:20:33 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/06 11:16:32 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_strategy(t_strategy *s)
{
	s->strategy = "adaptive";
	s->is_bench = false;
}

int	parse_flags(char *arg, t_strategy *s)
{
	static char	*names[] = {"simple", "medium", "complex", "adaptive", 0};
	int			i;

	if (arg[0] != '-' || arg[1] != '-')
		return (-1);
	if (!ft_strncmp(arg + 2, "bench", 6))
	{
		s->is_bench = true;
		return (1);
	}
	i = 0;
	while (names[i])
	{
		if (!ft_strncmp(arg + 2, names[i], ft_strlen(names[i]) + 1))
		{
			s->strategy = names[i];
			return (1);
		}
		i++;
	}
	return (-1);
}
