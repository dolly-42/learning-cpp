NAME =Form
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp Bureaucrat.cpp Form.cpp
HEADERS=Bureaucrat.hpp Form.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re