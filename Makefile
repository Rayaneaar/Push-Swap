NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = src/benchmark/benchmark.c src/benchmark/benchmark_utils.c src/main.c src/operations/push.c \
       src/operations/reverse_rotate.c src/operations/rotate.c src/operations/swap.c src/parsing/parse_flags.c \
       src/parsing/parse_numbers.c src/parsing/parse_utils.c src/sorting/sort_chunks.c src/sorting/sort_radix.c \
       src/sorting/sort_selection.c src/sorting/sort_selector.c src/sorting/sort_three.c src/sorting/sort_utils.c \
       src/stack/node_utils.c src/utils/init.c src/utils/general_utils.c src/utils/history.c \
       src/sorting/sorting_optimizer.c

BONUS = checker_bonus/checker_bonus.c checker_bonus/checker_utils_bonus.c \
        checker_bonus/init_bonus.c checker_bonus/input_parser_bonus.c \
        checker_bonus/node_utils_bonus.c checker_bonus/parse_number_bonus.c \
		checker_bonus/operation_executer_bonus.c checker_bonus/swap_bonus.c checker_bonus/push_bonus.c \
 		checker_bonus/rotate_bonus.c  checker_bonus/reverse_rotate_bonus.c 

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS:.c=.o)

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -Iinclude -I$(LIBFT_DIR) -I$(LIBFT_DIR)/ft_printf/include

LIBFT_HEADERS = $(LIBFT_DIR)/libft.h $(LIBFT_DIR)/ft_printf/include/ft_printf.h
HEADERS = $(LIBFT_HEADERS) include/push_swap.h

all: $(NAME)

$(LIBFT): $(LIBFT_HEADERS)
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $@

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $@

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(BONUS_OBJS): checker_bonus/checker_bonus.h

debug: fclean
	$(MAKE) all bonus CFLAGS="$(CFLAGS) -g3"

sanitize: fclean
	$(MAKE) all bonus CFLAGS="$(CFLAGS) -g3 -fsanitize=address,undefined"

.PHONY: all bonus clean fclean re debug sanitize

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
