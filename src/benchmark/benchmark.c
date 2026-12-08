/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:56:03 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/08 11:56:04 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench(t_strategy s, t_hist *history)
{
	print_disorder(s.disorder);
	print_strategy(s);
	print_total_op(history);
	print_moves_total(history);
}
