NAME = push_swap

CC = cc -g -Wextra -Werror -Wall

SRC = push_swap.c operations.c libft.a stack_utils.c operations_utils.c medium.c complex.c simple.c \
      sorting_utils.c adaptive.c bench.c libft.a

all : build

build :
	$(CC) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

.PHONY: all build clean
