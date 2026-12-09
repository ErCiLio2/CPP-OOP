# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: eteixeir <eteixeir@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/01 02:17:38 by eteixeir          #+#    #+#              #
#    Updated: 2026/09/01 02:17:39 by eteixeir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	Fixed

CC		= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS	= Fixed.cpp main.cpp
OBJS	= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONE: all re clean fclean