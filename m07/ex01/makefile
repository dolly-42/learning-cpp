NAME =Iter
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp
HEADERS=iter.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re