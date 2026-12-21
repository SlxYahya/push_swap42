NAME    := push_swap
CC      := cc
CFLAGS  := -Wall -Wextra -Werror
RM      := rm -f
HEADER  := push_swap.h
CLEAR 	:= clear

SRC     := ft_disorder.c ft_helpers.c ft_lst_utils.c \
           ft_seq_operations.c ft_simple_sort.c ft_split.c \
           ft_strategy_selecter.c ft_valid_atoi.c ft_adaptive_sort.c \
           ft_complex_sort.c ft_medium_sort.c ft_set_index.c ft_set_bench.c \
		   ft_push_ops.c ft_rotate_ops.c ft_swap_ops.c ft_smalls_sort.c main.c
OBJ     := $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all
c : all clean
	$(CLEAR)
.PHONY: all clean fclean re