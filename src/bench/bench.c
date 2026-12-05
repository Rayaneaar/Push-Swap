/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 08:38:20 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/05 11:17:45 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench(double disorder, t_strategy s, t_hist *history)
{
	print_disorder(disorder);
	print_strategy(s);
	print_total_op(history);
	print_moves_total(history);
}
