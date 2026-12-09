# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/18 12:38:24 by eteixeir          #+#    #+#              #
#    Updated: 2026/08/18 17:33:55 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= Account

CPP		= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98

SRC		= Account.cpp tests.cpp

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