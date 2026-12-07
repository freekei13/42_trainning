NAME = templates
FLAGS = -Wall -Werror -Wextra -std=c++98

all: $(NAME)

$(NAME): main.o
	c++ $(FLAGS) $^ -o $@

main.o: main.cpp
	c++ $(FLAGS) -c $^ -o $@

clean:
	rm -f main.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re