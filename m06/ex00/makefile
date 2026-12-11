NAME =convert
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp ScalarConverter.cpp
HEADERS=ScalarConverter.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re