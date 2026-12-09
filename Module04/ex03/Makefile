# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/15 12:36:36 by eteixeir          #+#    #+#              #
#    Updated: 2026/09/16 12:33:39 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= interface
CXX 		= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -g3
SRC			= AMateria.cpp Ice.cpp Cure.cpp\
				ICharacter.cpp Character.cpp\
				MateriaSource.cpp main.cpp
OBJ			= $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ);

fclean: clean
	rm -f $(NAME);

re: fclean all

.PHONY: all clean fclean re

