
NAME = account

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -fsanitize=address -MMD

SRC_DIR = .
OBJ_DIR = obj
DEP_DIR = deps

SRC = Account.cpp tests.cpp
OBJ = $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(SRC))
DEPS = $(patsubst %.cpp,$(DEP_DIR)/%.d,$(SRC))

all: $(NAME)

$(NAME): $(OBJ) Makefile | $(OBJ_DIR) $(DEP_DIR)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR) $(DEP_DIR)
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