NAME = ex00
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -I . -std=c++98 -MMD -MP

SRC = main.cpp
OBJ = $(SRC:.cpp=.o)
DEPS = $(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
fclean: clean
	rm -f $(NAME)
re: fclean all

.PHONY: all re clean fclean

