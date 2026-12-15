NAME		:= libftprintf.a
CC_FLAG		:= cc -Wall -Wextra -Werror
RM			:= rm -f
FUNCTION	:= convert_type
FILES		:= ft_printf.c\
$(FUNCTION)/print_str.c\
$(FUNCTION)/convert_chr.c\
$(FUNCTION)/convert_int.c\
$(FUNCTION)/convert_uint.c\
$(FUNCTION)/convert_hex.c\
$(FUNCTION)/convert_ptr.c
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