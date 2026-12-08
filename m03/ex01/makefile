NAME = Serena
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp ScavTrap.cpp ClapTrap.cpp
HEADERS=ClapTrap.hpp ScavTrap.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re