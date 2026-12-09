NAME = ex01
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -I . -std=c++98 -MMD -MP

SRC = main.cpp Span.cpp
OBJ = $(SRC:.cpp=.o)
DEPS = $(OBJ:.o=.d)
all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

-include $(DEPS)

clean:
	rm -f $(OBJ) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONE: re fclean all clean

