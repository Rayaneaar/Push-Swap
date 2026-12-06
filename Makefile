NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = src/benchmark/benchmark.c src/benchmark/benchmark_utils.c src/main.c src/operations/push.c \
       src/operations/reverse_rotate.c src/operations/rotate.c src/operations/swap.c src/parsing/parse_flags.c \
       src/parsing/parse_numbers.c src/parsing/parse_utils.c src/sorting/sort_chunks.c src/sorting/sort_radix.c \
       src/sorting/sort_selection.c src/sorting/sort_selector.c src/sorting/sort_three.c src/sorting/sort_utils.c \
       src/stack/node_utils.c src/stack/stack_utils.c src/utils/general_utils.c src/utils/history.c \
       src/sorting/sorting_optimizer.c

OBJS = $(SRCS:.c=.o)

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -Iinclude -I$(LIBFT_DIR) -I$(LIBFT_DIR)/ft_printf/include

LIBFT_HEADERS = $(LIBFT_DIR)/libft.h $(LIBFT_DIR)/ft_printf/include/ft_printf.h
HEADERS = $(LIBFT_HEADERS) include/push_swap.h

all: $(NAME)

$(LIBFT): $(LIBFT_HEADERS)
	$(MAKE) -C $(LIBFT_DIR)

$(NAME) : $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $@

%.o : %.c $(HEADERS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean : 
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean 

fclean : clean 
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean 


re : fclean all

.PHONY: all clean fclean re
