NAME = fractol
CC = cc
CFLAGS = -Wall -Werror -Wextra -g -lm
SRCS_DIR = srcs/
BONUS_SRCS_DIR = bonus_srcs/
SRCS =	main.c
BONUS_SRCS =	main_bonus.c
SRCS := $(addprefix $(SRCS_DIR), $(SRCS))
BONUS_SRCS := $(addprefix $(BONUS_SRCS_DIR), $(BONUS_SRCS))
OBJS_DIR = objs/
OBJS = $(SRCS:$(SRCS_DIR)%.c=$(OBJS_DIR)%.o)
BONUS_OBJS = $(BONUS_SRCS:$(BONUS_SRCS_DIR)%.c=$(OBJS_DIR)%.o)

LIBFT = libft/libft.a

all: subdir $(NAME)
	@echo "fractol created!"

$(NAME): $(OBJS)
	@echo "Creating program."
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(OBJS_DIR)%.o: $(SRCS_DIR)%.c
	@echo "Compiling mandatory part .c files..."
	@mkdir -p $(OBJS_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

$(OBJS_DIR)%.o: $(BONUS_SRCS_DIR)%.c
	@echo "Compiling bonus part .c files..."
	@mkdir -p $(OBJS_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "Removing object files."
	@rm -f $(OBJS) $(BONUS_OBJS)
	@$(MAKE) clean -C libft/

fclean: clean
	@echo "Removing program file."
	@rm -f $(NAME)
	@$(MAKE) fclean -C libft/

re: fclean all

subdir:
	@echo "Fetching libft."
	@$(MAKE) -C libft
	@echo "Fetching minilibx."
	@$(MAKE) -C minilibx

bonus: subdir $(BONUS_OBJS)
	@$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(NAME)

re_bonus: fclean bonus

.PHONY: all clean fclean re subdir bonus re_bonus
