NAME = fractol
CC = cc
CC_FLAGS = -Wall -Werror -Wextra -g -O3
MLX_FLAGS = -lm -lXext -lX11
SRCS_DIR = srcs/
BONUS_SRCS_DIR = bonus_srcs/
INCLUDES = -Iincludes -I./libft/includes -I./minilibx
SRCS =			main.c \
				draw.c \
				input_processing.c \
				key_inputs.c \
				mouse_inputs.c \
				math_utils.c \
				utils.c
BONUS_SRCS =	main_bonus.c \
				draw_bonus.c \
				input_processing_bonus.c \
				key_inputs_bonus.c \
				more_key_inputs_bonus.c \
				mouse_inputs_bonus.c \
				better_zoom_bonus.c \
				math_utils_bonus.c \
				utils_bonus.c
SRCS := $(addprefix $(SRCS_DIR), $(SRCS))
BONUS_SRCS := $(addprefix $(BONUS_SRCS_DIR), $(BONUS_SRCS))
OBJS_DIR = objs/
OBJS = $(SRCS:$(SRCS_DIR)%.c=$(OBJS_DIR)%.o)
BONUS_OBJS = $(BONUS_SRCS:$(BONUS_SRCS_DIR)%.c=$(OBJS_DIR)%.o)

LIBFT = libft/libft.a
MLX = minilibx/libmlx_Linux.a

all: subdir $(NAME)
	@echo "fractol created!"

$(NAME): $(OBJS)
	@echo "Creating program."
	@cd minilibx && ./configure && cd ..
	@$(CC) $(CC_FLAGS) $(INCLUDES) $(MLX_FLAGS) $(OBJS) $(LIBFT) $(MLX) -o $(NAME)

$(OBJS_DIR)%.o: $(SRCS_DIR)%.c
	@echo "Compiling mandatory part .c files..."
	@mkdir -p $(OBJS_DIR)
	@$(CC) $(CC_FLAGS) $(INCLUDES) -c $< -o $@

$(OBJS_DIR)%.o: $(BONUS_SRCS_DIR)%.c
	@echo "Compiling bonus part .c files..."
	@mkdir -p $(OBJS_DIR)
	@$(CC) $(CC_FLAGS) $(INCLUDES) -c $< -o $@

clean:
	@clear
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

bonus: subdir $(BONUS_OBJS)
	@$(CC) $(CC_FLAGS) $(INCLUDES) $(MLX_FLAGS) $(BONUS_OBJS) $(LIBFT) $(MLX) -o $(NAME)

rebonus: fclean bonus

.PHONY: all clean fclean re subdir bonus rebonus
