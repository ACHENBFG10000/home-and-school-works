NAME			:= push_swap
CC_FLAG			:= cc -Wall -Wextra -Werror
RM_FLAG			:= rm -rf
SUB_FUNCTION	:= sub_function
FILE			:= 

all: $(NAME)

$(NAME): push_swap.c
	CC_FLAG push_swap.c -o $(NAME) $(FILE)

clean:
	$(RM_FLAG)

fclean: clean

re: fclean all

.PHONY: all clean fclean re