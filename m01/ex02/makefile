NAME=Brain
SRC=main.cpp
CC=c++
FLAGS=-Wall -Wextra -Werror

all:$(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re