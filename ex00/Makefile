NAME		= megaphone
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= megaphone.cpp

$(NAME): $(SRCS)
	@$(CXX) $(CXXFLAGS) $(SRCS) -o $(NAME)
	@echo "✅ megaphone successfully compiled!"

all: $(NAME)
clean:
	@rm -f $(NAME)
	@echo "✅ Object files successfully removed!"

fclean: clean
	@echo "✅ Executable successfully removed!"

re: fclean all

.PHONY: all clean fclean re
