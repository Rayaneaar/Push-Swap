/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parser_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:31:01 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 17:29:25 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include "libft.h"

t_storage	*create_data(t_operation op)
{
	t_storage	*data;

	data = malloc(sizeof(t_storage));
	if (!data)
		return (NULL);
	data->op = op;
	data->next = NULL;
	return (data);
}

t_operation	get_operation(char *buff)
{
	t_operation	operation;

	if (ft_strncmp(buff, "sa\n", 4) == 0)
		operation = SA;
	else if (ft_strncmp(buff, "sb\n", 4) == 0)
		operation = SB;
	else if (ft_strncmp(buff, "ss\n", 4) == 0)
		operation = SS;
	else if (ft_strncmp(buff, "pa\n", 4) == 0)
		operation = PA;
	else if (ft_strncmp(buff, "pb\n", 4) == 0)
		operation = PB;
	else if (ft_strncmp(buff, "ra\n", 4) == 0)
		operation = RA;
	else if (ft_strncmp(buff, "rb\n", 4) == 0)
		operation = RB;
	else if (ft_strncmp(buff, "rr\n", 4) == 0)
		operation = RR;
	else if (ft_strncmp(buff, "rra\n", 5) == 0)
		operation = RRA;
	else if (ft_strncmp(buff, "rrb\n", 5) == 0)
		operation = RRB;
	else if (ft_strncmp(buff, "rrr\n", 5) == 0)
		operation = RRR;
	else
		operation = ERROR;
	return (operation);
}

int	parser_input(t_storage **s)
{
	char		*buff;
	ssize_t		b_read;
	t_storage	*data;
	t_operation	operation;

	buff = ft_calloc(6, sizeof(char));
	if (!buff)
		return (0);
	b_read = read(0, buff, 6);
	if (b_read == -1)
	{
		free(buff);
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	if (b_read == 0)
	{
		free(buff);
		return (2);
	}
	operation = get_operation(buff);
	if (operation == ERROR)
	{
		free(buff);
		return (0);
	}
	data = create_data(operation);
	add_data(s, data);
	free(buff);
	return (1);
}
