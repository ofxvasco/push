NAME = push_swap
CHECKER = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -Iinclude -Ilibft

LIBFT = libft/libft.a
PRINTF = ft_printf/libftprintf.a

COMMON = src/utils.c src/parsing/number.c src/parsing/parsing.c \
         src/operations/stack.c
SORT = src/main.c src/benchmark.c src/parsing/strategy.c \
       src/operations/emit.c src/operations/push.c src/operations/swap.c \
       src/operations/rotate.c src/operations/rev_rotate.c \
       src/algorithms/ranking.c src/algorithms/simple.c \
       src/algorithms/medium.c src/algorithms/medium_utils.c \
       src/algorithms/complex.c src/algorithms/disorder.c \
       src/algorithms/adaptive.c
BONUS = src/checker/checker_bonus.c src/checker/checker_ops_bonus.c
GNL = get_next_line/get_next_line_bonus.c \
      get_next_line/get_next_line_utils_bonus.c \
      get_next_line/get_next_line_state_bonus.c

COMMON_OBJ = $(COMMON:.c=.o)
SORT_OBJ = $(SORT:.c=.o)
BONUS_OBJ = $(BONUS:.c=.o)
GNL_OBJ = $(GNL:.c=.o)
OBJ = $(COMMON_OBJ) $(SORT_OBJ) $(BONUS_OBJ) $(GNL_OBJ)

all: $(NAME)

bonus: $(NAME) $(CHECKER)

$(NAME): $(COMMON_OBJ) $(SORT_OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(CHECKER): $(COMMON_OBJ) $(BONUS_OBJ) $(GNL_OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(LIBFT): libft/Makefile $(wildcard libft/*.c libft/*.h)
	$(MAKE) -C libft

$(PRINTF): ft_printf/Makefile $(wildcard ft_printf/*.c ft_printf/*.h)
	$(MAKE) -C ft_printf

src/%.o: src/%.c include/push_swap.h Makefile | $(LIBFT)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

src/main.o src/benchmark.o src/operations/emit.o: libft/libft.h

$(BONUS_OBJ): CPPFLAGS += -Ift_printf -Iget_next_line
$(BONUS_OBJ): include/checker_bonus.h ft_printf/ft_printf.h \
              get_next_line/get_next_line_bonus.h

get_next_line/%.o: get_next_line/%.c get_next_line/get_next_line_bonus.h Makefile
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C libft clean
	$(MAKE) -C ft_printf clean

fclean: clean
	rm -f $(NAME) $(CHECKER) $(LIBFT) $(PRINTF)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
