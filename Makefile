SRC = so_long.c file_to_img.c map_printer.c map_array.c GNL/get_next_line.c GNL/get_next_line_utils.c free.c errors.c checks.c end_screen.c key_hook.c movements.c check_valid_path.c
OBJ = $(SRC:.c=.o)
NAME = so_long
CC = cc
FLAGS = -O3 -Wall -Werror -Wextra
AR = ar rcs
RM = rm -rf
PRINTF_DIR = ft_printf
MLX_DIR = minilibx-linux
LIBFT_DIR = Libft
HEADER= so_long.h 

LIBS = -L$(MLX_DIR) -lmlx_Linux -lXext -lX11 -lm -L$(LIBFT_DIR) -lft -L$(PRINTF_DIR) -lftprintf 
INCLUDES = -I$(MLX_DIR) -I$(PRINTF_DIR) -I$(LIBFT_DIR)

all: $(NAME)

$(NAME): $(OBJ) $(HEADER)
	$(MAKE) -C $(PRINTF_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(MAKE) -C $(MLX_DIR)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME) $(LIBS) $(INCLUDES)

%.o : %.c
	$(CC) $(FLAGS) -c $< -o $@ $(INCLUDES)

clean:
	$(RM) $(OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(MLX_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
