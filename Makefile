#
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

NAME = secured

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude -g3

SRC 	= 	src/secured.c \
			src/create_adress.c \
			src/delete_adress.c \
			src/hash.c \
			src/add_adress.c \
			src/ht_search.c \
			src/ht_delete.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re