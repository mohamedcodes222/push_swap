NAME = push_swap

CC = cc -g -Wextra -Werror -Wall

SRC = push_swap.c  disorder.c libft.a stack_utils.c medium.c complex.c simple.c sorting_utils.c \
      push.c swap.c rotate.c reverse.c 	

all : build

build :
	$(CC) $(SRC) -o $(NAME)

clean:
	rm $(NAME)

.PHONY: all build clean
