NAME=Try
SRC=main.cpp span.cpp
HEADER=span.hpp
CC=c++
FLAGS=-Wall -Wextra -Werror

all:$(NAME)

$(NAME): $(SRC) $(HEADER)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re