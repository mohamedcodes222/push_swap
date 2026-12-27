NAME = push_swap

BONUS_NAME = checker

CC = cc -Wextra -Werror -Wall

SRC = push_swap.c parsing.c parsing_utils.c disorder.c stack_utils.c medium.c complex.c simple.c \
      sorting_utils.c adaptive.c bench.c swap.c rotate.c reverse.c push.c ft_strncmp.c ft_putstr_fd.c\
      ft_putchar_fd.c ft_putnbr_fd.c ft_isdigit.c ft_split.c ft_itoa.c ft_strlen.c ft_calloc.c smal_utils.c smal.c

CHECKER_SRC =  checker.c execute_ops.c parsing_checker.c parsing_utils.c sorting_utils.c check_is_sorted.c \
		get_next_line.c get_next_line_utils.c swap.c rotate.c reverse.c push.c stack_utils.c medium.c \
		simple.c ft_putchar_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_strncmp.c ft_isdigit.c ft_split.c ft_itoa.c \
	       	ft_strlen.c ft_calloc.c


OBJ = $(SRC:.c=.o)
CHECKER_OBJ = $(CHECKER_SRC:.c=.o)

all : $(NAME)

%.o : %.c
	$(CC) -c $< -o $@

$(NAME): $(OBJ)
	 $(CC) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(CHECKER_OBJ)
	$(CC) $(CHECKER_OBJ) -o $(BONUS_NAME)

clean:
	rm -f $(OBJ) $(CHECKER_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re bonus
.SECONDARY:
