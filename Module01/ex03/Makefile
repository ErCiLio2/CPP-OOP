# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/20 13:07:04 by eteixeir          #+#    #+#              #
#    Updated: 2026/08/20 14:19:30 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= Violence

CPP 	= c++
CFLAGS 	= -Wall -Wextra -Werror -std=c++98

SRC 	= HumanA.cpp HumanB.cpp main.cpp Weapon.cpp
OBJ		= $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re