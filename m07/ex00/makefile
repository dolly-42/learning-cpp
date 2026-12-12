NAME =Start
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp
HEADERS=wethever.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re