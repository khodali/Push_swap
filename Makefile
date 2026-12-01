NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iincludes -Isrc/libft
RM = rm -f
LIBFT_DIR = src/libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = src/main.c \
	$(wildcard src/Parsing/*.c) \
	$(wildcard src/algorithm/*/*.c) \
	$(wildcard src/operations/*.c) \
	$(wildcard src/utils_main/*.c)

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re