#include "push_swap.h"
#include <stdio.h>

double	ft_disorder(t_stack *stack_a)
{
	int		mistakes;
	int		total_pairs;
	t_node	*i;
	t_node	*j;

	mistakes = 0;
	total_pairs = 0;
	i = stack_a->head;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}
int	main(int ac, char **av)
{
	int		i;
	t_stack	stack_a;
	t_stack	stack_b;
	t_hist	history;

	history_init(&history);
	if (ac < 2)
		return (0);
	init_stack(&stack_a);
	init_stack(&stack_b);
	i = 1;
	while (i < ac)
	{
		if (parser(&stack_a, av[i]) == -1 || stack_a.size == 0)
		{
			ft_printf("Error\n");
			node_clear(&stack_a);
			return (1);
		}
		i++;
	}
	ft_printf("STACK a\n");
	print_stack(stack_a);
	ft_printf("sizeofa -> %d\n", stack_a.size);
	ft_printf("sizeofb -> %d\n", stack_b.size);
	chunk_sort(&stack_a, &stack_b, &history);
	ft_printf("STACK a\n");
	ft_printf("sizeofa -> %d\n", stack_a.size);
	ft_printf("sizeofb -> %d\n", stack_b.size);
	print_stack(stack_a);
	node_clear(&stack_a);
	node_clear(&stack_b);
}
