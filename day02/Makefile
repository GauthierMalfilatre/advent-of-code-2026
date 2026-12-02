SRC      =  src/Main.cpp \
			src/rail/Rail.cpp \
			src/program/Program.cpp

CXX      = clang++
CXXFLAGS = -Wall -Werror -Wextra -g

OBJ  = $(SRC:.cpp=.o)

NAME = day02.out

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) -o $(NAME) $(CXXFLAGS) $(OBJ)

clean:
	rm -f $(OBJ)

fclean:
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
