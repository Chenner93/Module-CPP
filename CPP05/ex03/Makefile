##########################################################
##	ARGUMENTS
NAME	:= Intern
CC		:= c++
RM		:= rm -f
OBJ_DIR	:= objs/
SRC_DIR	:=
FLAGS	= -MMD -Wall -Wextra -Werror -std=c++98
# FLAGS	:= -MMD -std=c++98

##########################################################
##	SRC && OBJ

SRC		:= Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp main.cpp
OBJ		:= $(patsubst %.cpp, $(OBJ_DIR)%.o, $(SRC))
DEP		:= $(OBJ:.o=.d)

##########################################################
##	RULES

$(NAME): $(OBJ)
	@$(CC) $(FLAGS) -o $@ $^
	@echo Mandatory compiled

$(OBJ_DIR)%.o : %.cpp
	@mkdir -p $(@D)
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

clean:
	@$(RM) $(OBJ)
	@$(RM) $(DEP)
	@$(RM) -r $(OBJ_DIR)

fclean: clean
	@$(RM) -f $(NAME)
	@echo "fclean done"

re : fclean all

-include $(DEP)

.PHONY: all clean bonus fclean re
