SRC =   My.hs \
		Main.hs

NAME = day03.out

GH = ghc
GHFLAGS = -O3

all: $(NAME)

$(NAME):
	$(GH) -o $(NAME) $(GHFLAGS) $(SRC)

clean:
	find . -name "*.hi" -delete
	find . -name "*.o" -delete

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re code
