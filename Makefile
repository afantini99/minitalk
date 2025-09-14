# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afantini <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/04/26 17:09:16 by afantini          #+#    #+#              #
#    Updated: 2023/04/26 17:19:02 by afantini         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME1 = server
NAME2 = client

CC = cc

CFLAGS = -Werror -Wextra -Wall -g

LIB = libft/libft.a

SRC1 = server.c
SRC2 = client.c

OBJ1 = $(SRC1:.c=.o)
OBJ2 = $(SRC2:.c=.o)

all: $(NAME1) $(NAME2)

$(NAME1):$(OBJ1)
	make all -C libft/
	$(CC) $(CFLAGS) $(OBJ1) -o $(NAME1) $(LIB)
	
$(NAME2):$(OBJ2)
	make all -C libft/
	$(CC) $(CFLAGS) $(OBJ2) -o $(NAME2) $(LIB)

clean:
	rm -f $(OBJ1) $(OBJ2)
	make clean -C libft/

fclean: clean
	rm -f $(NAME1) $(NAME2)
	make fclean -C libft/

re: fclean all

.PHONY: all clean fclean re bonus

.SILENT:

