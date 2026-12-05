/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_parser.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:20:33 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/03 18:57:39 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

void	init_strategy(t_strategy *s)
{
	s->strategy = "adaptive";
	s->is_bench = false;
}
int	flag_parser(char *arg, t_strategy *s)
{
	int		start;
	char	*strategy;
	int		end;

	start = 0;
	if (arg[start + 1] && arg[start] == '-' && arg[start + 1] == '-')
		start += 2;
	else
		return (-1);
	end = start;
	while (ft_isalpha(arg[end]))
		end++;
	strategy = ft_substr(arg, start, end);
	if (!strategy)
		return (-1);
	if (ft_strncmp(strategy, "simple", ft_strlen(strategy)) == 0)
		s->strategy = "simple";
	else if (ft_strncmp(strategy, "meduim", ft_strlen(strategy)) == 0)
		s->strategy = "meduim";
	else if (ft_strncmp(strategy, "complex", ft_strlen(strategy)) == 0)
		s->strategy = "complex";
	else if (ft_strncmp(strategy, "adaptive", ft_strlen(strategy)) == 0)
		s->strategy = "adaptive";
	else if (ft_strncmp(strategy, "bench", ft_strlen(strategy)) == 0)
		s->is_bench = true;
	else
		return (-1);
	return (1);
}
