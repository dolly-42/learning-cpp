NAME=Fixed_Point
SRC=main.cpp Fixed.cpp
HEADER=Fixed.hpp
CC=c++
FLAGS=-Wall -Wextra -Werror

all:$(NAME)

$(NAME): $(SRC) $(HEADER)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re