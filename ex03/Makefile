# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/21 19:52:42 by olarseni          #+#    #+#              #
#    Updated: 2026/05/21 19:55:41 by olarseni         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Variables

NAME	=	BraiiiiiiinnnzzzZ

VPATH	=	./

SFILES	=	main.cpp		\
			Weapon.cpp		\
			HumanA.cpp		\
			HumanB.cpp

OFILES	=	$(SFILES:%.cpp=%.o)
			

CC		=	c++
CFLAGS	=	-Wall -Werror -Wextra -std=c++98 -g3
IFLAGS	=	-I.

# RULES

%.o: %.cpp
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ -c $<
	@printf "\033[2K\rCompiling $@"

all: $(NAME)

$(NAME): $(OFILES) 
	@printf "\033[2K\rCompiling $(NAME)\n"
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ $^
	@printf "Clean up $(OFILES)\n"
	@$(MAKE) --silent clean

clean:
	@rm -rf $(OFILES)

fclean: clean
	@rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

