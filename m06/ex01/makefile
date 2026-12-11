NAME =Serializer
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
SRC=main.cpp Serializer.cpp
HEADERS=Serializer.hpp

all: $(NAME)

$(NAME): $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all clean re