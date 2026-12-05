NAME=BraiiiiiiinnnzzzZ
SRC=main.cpp Zombie.cpp newZombie.cpp randomChump.cpp
HEADER=Zombie.hpp
CC=c++
FLAGS=-Wall -Wextra -Werror

all:$(NAME)

$(NAME): $(SRC) $(HEADER)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re