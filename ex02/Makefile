# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/23 10:57:13 by xlebecq           #+#    #+#              #
#    Updated: 2026/02/24 15:02:09 by xlebecq          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= identify
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
CPPFLAGS	= -MMD -MP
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

test:
	@while true; do ./$(NAME) ; sleep 1; done

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)
