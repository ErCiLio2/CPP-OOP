# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/02 02:17:14 by eteixeir          #+#    #+#              #
#    Updated: 2026/09/03 02:42:05 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= clap_trap

CXX		= c++
CFLAGS	= -std=c++98 -Wall -Wextra -Werror -Wshadow

SRCS	= main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp
OBJS	= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

exec: all
	clear
	./$(NAME)
	
test: exec fclean

.PHONY: re all fclean clean