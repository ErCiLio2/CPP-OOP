# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/25 12:37:40 by eteixeir          #+#    #+#              #
#    Updated: 2026/11/29 17:37:02 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME=	RPN
CXX=	c++
CXXFLAGS= -Wall -Wextra -Werror -I. -std=c++98 -MMD -DM
SRC=	main.cpp RPN.cpp
OBJ=	$(SRC:.cpp=.o)
DEPS=	$(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

-include $(DEPS)

clean: 
	rm -f $(OBJ) $(DEPS)
fclean: clean
	rm -f $(NAME)
re: fclean all

.PHONY: all clean fclean re
