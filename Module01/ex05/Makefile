# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/20 18:51:32 by eteixeir          #+#    #+#              #
#    Updated: 2026/08/20 19:40:48 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= Harl

CPP 	= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98

SRC 	= main.cpp Harl.cpp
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