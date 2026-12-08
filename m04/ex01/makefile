NAME = thinking
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp Animal.cpp Dog.cpp Cat.cpp
HEADERS=Animal.hpp Dog.hpp Cat.hpp Brain.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re