name  = template

src = main.cpp  Span.cpp
head =   Span.hpp 
obj = $(src:.cpp=.o)

CC = c++
CFLag = -Wall -Wextra -Werror -std=c++98 
%.o : %.cpp $(head)
	$(CC) $(CFLag) $< -c -o $@

all:$(name)

$(name) : $(obj)
	$(CC) $(CFLag) $(obj) -o $(name)

clean :
	rm -rf $(obj)
fclean : clean
	rm -rf $(name)
re : fclean all