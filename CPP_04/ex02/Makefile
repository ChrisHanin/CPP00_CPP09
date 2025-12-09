# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/10 14:02:31 by chanin            #+#    #+#              #
#    Updated: 2025/10/25 17:18:23 by chanin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = a.out

CC = c++

CFLAGS = -Wall -Wextra -Werror -std=c++98 -g

SRC = 	Brain.cpp WrongAnimal.cpp WrongCat.cpp \
		AAnimal.cpp Cat.cpp Dog.cpp main.cpp

OBJ_DIR = objects
OBJ = $(SRC:%.c=$(OBJ_DIR)/%.o)
OBJ_b = $(SRC_b:%.c=$(OBJ_DIR)/%.o)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)
	@echo "\n                    -------------------------\n                      YOU ARE THE LECHE !!!\n                    -------------------------\n"
	
$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@
	
all: $(NAME)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) 
	
re: fclean all

.PHONY: all clean fclean re 
