/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:59:40 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/09 09:59:41 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	check_sign(char c, int *pos, int *sign)
{
	if (c == '-' || c == '+')
	{
		if (c == '-')
			*sign *= -1;
		(*pos)++;
		return (2);
	}
	return (1);
}

int	validate_number(long n)
{
	if (n < INT_MIN || n > INT_MAX)
		return (-1);
	return (0);
}

int	get_number(char *str, int *j, int *success)
{
	int		sign;
	long	result;

	result = 0;
	sign = 1;
	if (check_sign(str[*j], j, &sign) == 2)
	{
		if (!ft_isdigit(str[*j]))
			return (handle_error(success));
	}
	if (!str[*j])
		return (handle_error(success));
	while (str[*j] && ft_isdigit(str[*j]))
	{
		if (result > (LONG_MAX - (str[*j] - '0')) / 10)
			return (handle_error(success));
		result = result * 10 + (str[*j] - '0');
		(*j)++;
	}
	if (str[*j] && !ft_isspace(str[*j]))
		return (handle_error(success));
	result *= sign;
	if (validate_number(result) == -1)
		return (handle_error(success));
	return (result);
}

int	parse_numbers(t_stack *stack, char *argument)
{
	int		j;
	int		success;
	int		number;
	t_node	*new_node;

	j = 0;
	success = 1;
	number = 0;
	if (!argument[j])
		return (-1);
	while (argument[j])
	{
		while (ft_isspace(argument[j]))
			j++;
		if (!argument[j])
			break ;
		number = get_number(argument, &j, &success);
		if (success == -1 || is_dup(stack, number) == -1)
			return (-1);
		new_node = create_new_node(number);
		if (!new_node)
			return (-1);
		add_back(stack, new_node);
	}
	return (1);
}
