##########################################################
##	ARGUMENTS
NAME	= Form_up
CC		= c++
RM		= rm -f
FLAGS	= -MMD -Wall -Wextra -Werror -std=c++98

##########################################################
##	SRC && OBJ

SRC		= Bureaucrat.cpp Form.cpp main.cpp
OBJ		= $(SRC:.cpp=.o)

DEP		= $(OBJ:.o=.d)

##########################################################
##	RULES

$(NAME): $(OBJ)
	@$(CC) $(FLAGS) -o $@ $^
	@echo Mandatory compiled

%.o : %.cpp
		@mkdir -p $(@D)
		$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

clean:
	@$(RM) $(OBJ)
	@$(RM) $(DEP)

fclean: clean
	@$(RM) -f $(NAME)
	@echo "fclean done"

re : fclean all

-include $(DEP)

.PHONY: all clean bonus fclean re
