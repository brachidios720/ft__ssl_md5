NAME    = ft_ssl

CC      = cc
CFLAGS  = -Wall -Wextra -Werror
INCLUDE = -I includes

SRCS_DIR = srcs
OBJS_DIR = objs

SRCS = main.c \
       parser/parser_utils.c \
	   parser/parser.c

OBJS = $(addprefix $(OBJS_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	rm -rf $(OBJS_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re