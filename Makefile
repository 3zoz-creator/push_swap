NAME = checker_bonus
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.


SRCS =  bonus/checker_bonus.c operations/push.c stack_utils/stack_add.c \
	stack_utils/stacks_init.c stack_utils/stack_remove.c operations/swap.c \
	parsing/ft_atoi.c operations/reverse_rotate.c operations/rotate.c \
	stack_utils/stack_free.c parsing/parse_argc.c parsing/check_duplicates.c \
	parsing/validate.c parsing/parse_argc_utils.c stack_utils/is_sorted.c \
	sort_algorithms/simple.c sort_algorithms/complex_utils.c \
	sort_algorithms/complex.c operations/count_op.c \
	benchmark/benchmark_utils/ft_putchar_fd.c \
	benchmark/benchmark_utils/ft_putstr_fd.c \
	benchmark/benchmark_utils/ft_putnbr_fd.c benchmark/print_bench.c \
	sort_algorithms/disorder.c bonus/checker_utils.c bonus/execute_op.c\
	get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
