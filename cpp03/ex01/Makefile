NAME= ScavTrap
CC= c++
CFLAGS= -Wall -Wextra -Werror -std=c++98
SRCS= main.cpp ClapTrap.cpp ScavTrap.cpp
OBJS= $(SRCS:.cpp=.o)
HEADERS= ScavTrap.hpp ClapTrap.hpp

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

.cpp.o:
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re