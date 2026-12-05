NAME=Sed
SRC=main.cpp
CC=c++
FLAGS=-Wall -Wextra -Werror
HEADER=header.hpp

all:$(NAME)

$(NAME): $(SRC) $(HEADER)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re