/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:15:05 by nsadiki           #+#    #+#             */
/*   Updated: 2026/12/02 18:30:00 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************************************************************************** */
/*                                  INCLUDES                                  */
/* ************************************************************************** */

# include "libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stdlib.h>

/* ************************************************************************** */
/*                                 STRUCTURES                                 */
/* ************************************************************************** */

typedef struct s_node
{
	int						value;
	int						rank;
	struct s_node			*next;
	struct s_node			*prev;
}							t_node;

typedef struct s_stack
{
	t_node					*head;
	t_node					*tail;
	int						size;
}							t_stack;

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
	RRR
}							t_operation;

typedef struct s_history_node
{
	t_operation				op;
	struct s_history_node	*next;
}							t_history_node;

typedef struct s_hist
{
	t_history_node			*head;
	t_history_node			*tail;
	size_t					count;
	size_t					per_op[11];
}							t_hist;

typedef struct s_args
{
	t_stack					*stack_a;
	t_stack					*stack_b;
	t_hist					*history;
}							t_args;

typedef struct s_strategy
{
	char					*strategy;
	char					*complexity;
	bool					is_bench;
	double					disorder;
}							t_strategy;

/* ************************************************************************** */
/*                               OPERATIONS                                   */
/* ************************************************************************** */

int							push(t_stack *stack_a, t_stack *stack_b,
								t_operation op, t_hist *history);
int							swap(t_stack *stack_a, t_stack *stack_b,
								t_operation op, t_hist *history);
int							rotate(t_stack *stack_a, t_stack *stack_b,
								t_operation op, t_hist *history);
int							reverse_rotate(t_stack *stack_a, t_stack *stack_b,
								t_operation op, t_hist *history);

/* ************************************************************************** */
/*                             SORTING ALGORITHMS                             */
/* ************************************************************************** */

void						selection_sort(t_stack *stack_a, t_stack *stack_b,
								t_hist *history);
void						sort_three(t_stack *stack_a, t_stack *stack_b,
								t_hist *history);
void						chunk_sort(t_stack *stack_a, t_stack *stack_b,
								t_hist *history);
void						radix_sort(t_stack *stack_a, t_stack *stack_b,
								t_hist *history);
void						algorithm_selector(t_stack *stack_a,
								t_stack *stack_b, t_hist *history,
								t_strategy *s);

/* ************************************************************************** */
/*                               SORTING UTILS                                */
/* ************************************************************************** */

int							is_sorted(t_stack *stack);
int							is_empty(t_stack *stack);
void						set_rank(t_stack *stack);
int							sqroot(int n);
int							get_index(t_stack *stack, t_node *node);

/* ************************************************************************** */
/*                              PARSER FUNCTIONS                              */
/* ************************************************************************** */

int							ft_isspace(int c);
int							validate_number(long n);
int							is_dup(t_stack *stack, int c);
int							get_number(char *str, int *j, int *success);
int							parser(t_stack *stack, char *argument);
int							flag_parser(char *flag, t_strategy *s);
<<<<<<< HEAD
=======

>>>>>>> e45973cabbdcae9c0d8b6dd16b8a503bf1a38499
void						init_strategy(t_strategy *s);

/* ************************************************************************** */
/*                              STACK / NODE UTILS                            */
/* ************************************************************************** */

void						init_stack(t_stack *stack);
t_node						*create_new_node(int value);
void						add_front(t_stack *stack, t_node *new_node);
void						add_back(t_stack *stack, t_node *new_node);
void						node_clear(t_stack *stack);
void						print_stack(t_stack stack);

/* ************************************************************************** */
/*                              HISTORY FUNCTIONS                             */
/* ************************************************************************** */
// History functions
void						history_clear(t_hist *history);
void						history_init(t_hist *history);
t_history_node				*create_history_node(t_operation op);
void						add_back_history(t_hist *history,
								t_history_node *new_node);
int							record_move(t_hist *history, t_operation move);
void						print_moves(t_hist *history);
void						history_clear(t_hist *history);

/* ************************************************************************** */
/*                              BENCH UTILS                                   */
/* ************************************************************************** */
<<<<<<< HEAD
void						bench(t_strategy s, t_hist *history);
=======
void						bench(double disorder, t_strategy s,
								t_hist *history);
>>>>>>> e45973cabbdcae9c0d8b6dd16b8a503bf1a38499
void						print_strategy(t_strategy s);
void						print_total_op(t_hist *history);
void						print_disorder(double disorder);
void						print_moves_total(t_hist *history);

/* ************************************************************************** */
/*                              GENERAL UTILS                                 */
/* ************************************************************************** */

int							handle_error(int *error);
double						ft_disorder(t_stack *stack_a);

#endif
