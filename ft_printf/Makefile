NAME		:= libftprintf.a
CC_FLAG		:= cc -Wall -Wextra -Werror
RM			:= rm -f
FUNCTION	:= print_type
FILES		:= ft_printf.c\
$(FUNCTION)/print_chr.c\
$(FUNCTION)/print_str.c\
$(FUNCTION)/print_int.c\
$(FUNCTION)/print_uint.c\
$(FUNCTION)/print_hex.c\
$(FUNCTION)/print_ptr.c
OBJS	:= $(FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(MAKE) -C ./libft
	cp libft/libft.a $(NAME)
	ar rs $(NAME) $(OBJS)

%.o:%.c
	$(CC_FLAG) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) clean -C ./libft

fclean: clean
	$(RM) $(NAME)
	$(MAKE) fclean -C ./libft

re: fclean all
	$(MAKE) re -C ./libft

.PHONY: all clean fclean re