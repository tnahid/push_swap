NAME = push_swap
B_NAME = checker
LIBFT = libft/libft.a
HEADERS = headers/push_swap.h libft/libft.h libft/ft_printf/ft_printf.h headers/checker_bonus.h
CC = cc
CFLAGS = -Wall -Wextra -Werror -Iheaders -Ilibft
SRCS = mandatory/main.c \
	   mandatory/parse_flags.c \
	   mandatory/parse_args.c \
	   mandatory/bench.c \
	   utils/ft_arg_add_back.c \
	   utils/sort_utils.c \
	   utils/disorder.c \
	   utils/clean.c \
	   strategies/simple.c \
	   strategies/complex.c \
	   strategies/medium.c \
	   strategies/mini_sort.c \
	   operations/swap.c \
	   operations/push.c \
	   operations/rotate.c \
	   operations/reverse_rotate.c
B_SRCS = bonus/checker_bonus.c \
		 bonus/arg_parsing_bonus.c \
		 bonus/op_reader_bonus.c \
		 utils/ft_arg_add_back.c \
		 utils/clean.c \
		 utils/sort_utils.c \
		 operations/push.c \
		 operations/reverse_rotate.c \
		 operations/rotate.c \
		 operations/swap.c
B_OBJS = $(B_SRCS:.c=.o)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

bonus: $(B_NAME)

$(NAME): $(OBJS) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(B_NAME): $(B_OBJS) $(LIBFT)
	@$(CC) $(CFLAGS) $(B_OBJS) $(LIBFT) -o $(B_NAME)

%.o: %.c $(HEADERS)
	@$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT): check_libft
	@make -C libft

check_libft:

clean:
	@rm -rf $(OBJS) $(B_OBJS)
	@make -C libft clean

fclean : clean
	@rm -f $(NAME) $(B_NAME)
	@make -C libft fclean

re: fclean all

.PHONY: all clean fclean re check_libft bonus
