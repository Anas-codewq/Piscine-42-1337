NAME = libft.a
CC = cc
FLAGS = -Wall -Wextra -Werror
OBJF = srcs/ft_putchar.o srcs/ft_swap.o srcs/ft_putstr.o srcs/ft_strlen.o srcs/ft_strcmp.o

all : $(NAME)

$(NAME) : $(OBJF)
	ar rcs $@ $(OBJF)

%.o : %.c includes/ft.h
	$(CC) $(FLAGS) -Iincludes -c $< -o $@

clean :
	rm -f $(OBJF)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re
