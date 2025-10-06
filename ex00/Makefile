NAME = megaphone
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -fsanitize=address -MMD

SRC_DIR = src
OBJ_DIR = obj
DEP_DIR = deps

SRC = $(SRC_DIR)/megaphone.cpp
OBJ = $(OBJ_DIR)/megaphone.o
DEPS = $(DEP_DIR)/megaphone.d

all: $(NAME)

$(NAME): $(OBJ) Makefile | $(OBJ_DIR) $(DEP_DIR)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR) $(DEP_DIR)
	$(CXX) $(CXXFLAGS) -MMD -MP -MF $(DEP_DIR)/$*.d -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(DEP_DIR):
	mkdir -p $(DEP_DIR)

clean:
	rm -f $(OBJ) $(DEPS)

fclean: clean
	rm -f $(NAME)
	rm -rf $(OBJ_DIR) $(DEP_DIR)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re