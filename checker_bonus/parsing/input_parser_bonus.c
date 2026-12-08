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
	const char	*first[9] = {"sa\n", "sb\n", "ss\n", "pa\n", "pb\n", "ra\n",
		"rb\n", "rr\n", NULL};
	const char	*second[4] = {"rra\n", "rrb\n", "rrr\n", NULL};
	int			i;

	i = 0;
	while (first[i])
	{
		if (ft_strncmp(buff, first[i], 3) == 0)
			return (i);
		i++;
	}
	i = 0;
	while (second[i])
	{
		if (ft_strncmp(buff, second[i], 4) == 0)
			return (i + 8);
		i++;
	}
	return (ERROR);
}

int	parser_input(t_storage **s)
{
	char		*line;
	t_operation	operation;
	t_storage	*data;

	while (1)
	{
		line = get_next_line(0);
		if (!line)
			return (1);
		operation = get_operation(line);
		free(line);
		if (operation == ERROR)
			return (0);
		data = create_data(operation);
		if (!data)
			return (0);
		add_data(s, data);
	}
}
