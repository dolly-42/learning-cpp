NAME =Bureaucrat
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp Bureaucrat.cpp
HEADERS=Bureaucrat.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re