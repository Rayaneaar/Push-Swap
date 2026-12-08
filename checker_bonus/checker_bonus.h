/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaribou <raaribou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:25:13 by raaribou          #+#    #+#             */
/*   Updated: 2026/12/08 16:17:16 by raaribou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H

# define CHECKER_BONUS_H

# include "get_next_line/get_next_line.h"
# include "libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stdlib.h>

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	ERROR
}						t_operation;

typedef struct s_storage
{
	t_operation			op;
	struct s_storage	*next;
}						t_storage;

typedef struct s_node
{
	int					value;
	struct s_node		*next;
	struct s_node		*prev;
}						t_node;

typedef struct s_stack
{
	t_node				*head;
	t_node				*tail;
	int					size;
}						t_stack;

int						handle_error(int *error);

int						ft_isspace(int c);

int						is_dup(t_stack *stack, int c);

void					init_stack(t_stack *stack);

void					node_clear(t_stack *stack);
void					add_back(t_stack *stack, t_node *new_node);
void					add_front(t_stack *stack, t_node *new_node);
t_node					*create_new_node(int value);
void					init_stack(t_stack *stack);

void					add_data(t_storage **storage, t_storage *new_data);

int						is_sorted(t_stack *stack);

int						parse_numbers(t_stack *stack, char *argument);

void					storage_clear(t_storage *storage);

int						parser_input(t_storage **s);

int						push(t_stack *stack_a, t_stack *stack_b,
							t_operation op);

int						reverse_rotate(t_stack *stack_a, t_stack *stack_b,
							t_operation op);

int						rotate(t_stack *stack_a, t_stack *stack_b,
							t_operation op);

int						swap(t_stack *stack_a, t_stack *stack_b,
							t_operation op);

void					operations_executer_bonus(t_stack *a, t_stack *b,
							t_storage *s);
#endif
