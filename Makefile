NAME = push_swap

CC = cc -g -Wextra -Werror -Wall

<<<<<<< HEAD
SRC = push_swap.c fill_stack.c disorder.c operations.c libft.a stack_utils.c operations_utils.c medium.c complex.c simple.c \
      sorting_utils.c adaptive.c bench.c libft.a
=======
SRC = push_swap.c  disorder.c libft.a stack_utils.c medium.c complex.c simple.c sorting_utils.c \
      push.c swap.c rotate.c reverse.c 	
>>>>>>> refs/remotes/origin/main

CHECKER_SRC =  checker.c check_argement.c execute_ops.c fill_stack.c sorting_utils.c check_is_sorted.c \
		get_next_line.c get_next_line_utils.c operations.c operations_utils.c libft.a stack_utils.c medium.c \
		simple.c
all : build

build :
	$(CC) $(SRC) -o $(NAME)

checker:
	$(CC) $(CHECKER_SRC) -o checker

clean:
	rm $(NAME)

.PHONY: all build clean checker
