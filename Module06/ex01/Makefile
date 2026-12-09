NAME = ex01
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = Serializer.cpp main.cpp
HEADERS = Serializer.hpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
