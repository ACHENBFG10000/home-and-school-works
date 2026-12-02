NAME	:= libftprintf.a
CC_FLAG	:= cc -Wall -Wextra -Werror
RM		:= rm -f
FILES	:= ft_printf.c\
print_type/print_str.c\
print_type/print_int.c\
print_type/print_un_int.c\
print_type/print_hex.c\
print_type/print_ptr.c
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