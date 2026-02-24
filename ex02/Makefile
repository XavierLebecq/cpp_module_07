# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/23 10:57:13 by xlebecq           #+#    #+#              #
#    Updated: 2026/02/24 19:17:23 by xlebecq          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= array
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
CPPFLAGS	= -MMD -MP -I.
SRC			= main.cpp
OBJ			= $(SRC:.cpp=.o)
DEPS		= $(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

test:
	@mv ./main.cpp ./main.cpp.bak
	@wget -q https://cdn.intra.42.fr/document/document/46639/main.cpp -O ./main.cpp
	@make re > /dev/null
	@./$(NAME)
	@mv main.cpp.bak ./main.cpp
	@make re > /dev/null

.PHONY: all clean fclean re

-include $(DEPS)
