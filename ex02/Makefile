# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olarseni <olarseni@student.42madrid.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/21 19:34:46 by olarseni          #+#    #+#              #
#    Updated: 2026/05/21 19:40:25 by olarseni         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	HI_THIS_IS_BRAIN

VPATH	=	./

SFILES	=	main.cpp
OFILES  =	${SFILES:%.cpp=%.o}

CC		=	c++
CFLAGS	=	-Wall -Wextra -Werror -std=c++98 -g3
IFLAGS	=	-I.

%.o: %.cpp
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ -c $<

all: $(NAME)

$(NAME): $(OFILES)
	@$(CC) $(CFLAGS) $(IFLAGS) -o $@ $^
	@$(MAKE) --silent clean

clean:
	@rm -rf $(OFILES)

fclean:
	@rm -rf $(NAME)

re: fclean all

.PHONY:all clean fclean re
