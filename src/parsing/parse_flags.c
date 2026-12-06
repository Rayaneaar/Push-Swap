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

static int	check_strategy(char *strategy)
{
	if (ft_strncmp(strategy, "simple", 7) == 0 || ft_strncmp(strategy, "medium",
			7) == 0 || ft_strncmp(strategy, "complex", 8) == 0
		|| ft_strncmp(strategy, "adaptive", 9) == 0 || ft_strncmp(strategy,
			"bench", 6) == 0)
		return (1);
	return (0);
}

int	parse_flags(char *arg, t_strategy *s)
{
	int		start;
	int		end;
	char	*strategy;

	if (arg[0] != '-' || arg[1] != '-')
		return (-1);
	start = 2;
	end = start;
	while (ft_isalpha(arg[end]))
		end++;
	strategy = ft_substr(arg, start, end - start);
	if (!strategy)
		return (-1);
	if (!check_strategy(strategy))
	{
		free(strategy);
		return (-1);
	}
	if (!ft_strncmp(strategy, "bench", 6))
		s->is_bench = true;
	else if (!ft_strncmp(strategy, "simple", 7))
		s->strategy = "simple";
	else if (!ft_strncmp(strategy, "medium", 7))
		s->strategy = "medium";
	else if (!ft_strncmp(strategy, "complex", 8))
		s->strategy = "complex";
	else if (!ft_strncmp(strategy, "adaptive", 9))
		s->strategy = "adaptive";
	free(strategy);
	return (1);
}
