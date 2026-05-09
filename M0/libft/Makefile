NAME=libft.a
FLAGS=-Werror -Wall -Wextra
CC=cc
AR=ar rcs
SRC=ft_strlen.c \
    ft_isalnum.c \
    ft_isdigit.c \
    ft_isascii.c \
    ft_memset.c \
    ft_isprint.c \
    ft_isalpha.c
OBJ=$(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean:
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re 

