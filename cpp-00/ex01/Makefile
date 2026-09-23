NAME = phonebook
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = srcs/main.cpp \
       srcs/commands.cpp \
       srcs/Contact.cpp \
       srcs/phonebook.cpp

OBJ_DIR = objs

OBJS = $(SRCS:srcs/%.cpp=$(OBJ_DIR)/%.o)


all : $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	
$(OBJ_DIR)/%.o: srcs/%.cpp
	mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) -Iincludes -c $< -o $@	

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all