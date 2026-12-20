NAME = push_swap

CC = cc -g -Wextra -Werror -Wall

SRC = push_swap.c parsing.c parsing_utils.c disorder.c libft.a stack_utils.c medium.c complex.c simple.c \
      sorting_utils.c adaptive.c bench.c libft.a swap.c rotate.c reverse.c push.c

CHECKER_SRC =  checker.c check_argement.c execute_ops.c parsing_checker.c parsing_utils.c sorting_utils.c check_is_sorted.c \
		get_next_line.c get_next_line_utils.c swap.c rotate.c reverse.c push.c libft.a stack_utils.c medium.c \
		simple.c
all : build

build :
	$(CC) $(SRC) -o $(NAME)

checker:
	$(CC) $(CHECKER_SRC) -o checker

clean:
	rm $(NAME)

.PHONY: all build clean checker
