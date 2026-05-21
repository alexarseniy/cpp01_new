# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/21 19:03:03 by olarseni          #+#    #+#              #
#    Updated: 2026/05/21 19:09:43 by olarseni         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Moar brainz!

# Variables

NAME	=	Moar_Brainz
VPATH	=	./
SFILES	=	main.cpp		\
			Zombie.cpp		\
			zombieHorde.cpp

OFILES	=	$(SFILES:%.cpp=%.o)

CC		=	c++
CFLAGS	=	-Wall -Wextra -Werror -std=c++98 -g3
IFLAGS	=	-I.

%.o: %.cpp
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ -c $<
	@printf "\e[2K\rCompiling $@"

all: $(NAME)

$(NAME): $(OFILES)
	@printf "\e[2K\rCompiling $(NAME)\n"
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ $^
	@$(MAKE) --silent clean

clean:
	@rm -rf $(OFILES)

fclean: clean
	@rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
