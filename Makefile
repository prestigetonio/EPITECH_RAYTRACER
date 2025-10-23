##
## EPITECH PROJECT, 2024
## B-OOP-raytracer
## File description:
## Makefile
##

BLUE=\033[0;34m
LBLUE=\033[1;34m
WHITE=\033[1;37m
LRED=\033[1;31m
RED=\033[0;31m
GREEN=\033[0;32m
YELLOW=\033[1;33m
NC=\033[0m
PURPLE=\033[1;35m

CC = g++

NAME = raytracer

SRC = $(wildcard src/*.cpp) \
      $(wildcard src/Math/*.cpp) \
      $(wildcard src/Error/*.cpp) \
      $(wildcard src/RayTracer/*.cpp)


OBJ = $(SRC:.cpp=.o)

CFLAGS = -std=c++20 -I ./include -Wall -Wextra -Werror

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	@echo -e "$(YELLOW)■-■-■ COMPILATION GOOD ■-■-■$(NC)"
	$(CC) -o $(NAME) $(OBJ) $(CFLAGS) -lconfig++ -lsfml-graphics -lsfml-window -lsfml-system
	@echo -e "$(GREEN)■-■-■-■-■-■ GOOD ■-■-■-■-■$(NC)"

all : $(NAME)

clean :
	rm -f $(OBJ)
	rm -f #*#
	@echo -e "$(GREEN)CLEAN$(NC)"

fclean : clean
	@echo -e "$(RED)CLEAN -> $(NAME)...$(NC)"
	rm -f $(NAME)
	@echo -e "$(PURPLE)■-■-■-■-■-■-■ CLEAN ■-■-■-■-■-■-■$(NC)"

re : fclean all

.PHONY: all clean fclean re
