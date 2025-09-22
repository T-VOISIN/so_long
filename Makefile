# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/18 10:46:00 by tvoisin           #+#    #+#              #
#    Updated: 2025/03/18 10:46:00 by tvoisin          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #



CC       = cc
CFLAGS   = -g3 -Wall -Wextra -Werror $(INCLUDES) $(MLX_INC)
NAME     = so_long
INCLUDES = -I includes/ -I printf/ -I minilibx-linux/

SRC_DIR  = src
OBJ_DIR  = obj
PRINTF_DIR = printf

MLX_PATH = minilibx-linux/
MLX_LIB  = -L$(MLX_PATH) -lmlx -lm -lXext -lX11
MLX_INC  = -I$(MLX_PATH)

SRC_FILES = ft_split.c check_error.c map.c sl_tool.c get_next_line.c\
			 get_next_line_utils.c \
            test_image.c mouv.c check_error_road.c tool_moov.c check_file.c
PRINT_SRC = ft_adress.c ft_numbr.c ft_printf.c ft_util.c

SRC  = $(addprefix $(SRC_DIR)/, $(SRC_FILES))
SRC += $(addprefix $(PRINTF_DIR)/, $(PRINT_SRC))

OBJ  = $(patsubst %.c, $(OBJ_DIR)/%.o, $(SRC))

MLX_LIB_FILE = $(MLX_PATH)libmlx_Linux.a

all: $(MLX_LIB_FILE) $(NAME)

$(OBJ_DIR)/$(SRC_DIR)/%.o: $(SRC_DIR)/%.c includes/so_long.h printf/ft_printf.h\
							 | $(OBJ_DIR)/$(SRC_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR)/$(PRINTF_DIR)/%.o: $(PRINTF_DIR)/%.c printf/ft_printf.h | $(OBJ_DIR)/$(PRINTF_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR)/$(SRC_DIR) $(OBJ_DIR)/$(PRINTF_DIR):
	@mkdir -p $@

$(MLX_LIB_FILE):
	@$(MAKE) -C $(MLX_PATH)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(MLX_LIB) -o $(NAME)

clean:
	rm -rf $(OBJ_DIR)
	@$(MAKE) -C $(MLX_PATH) clean

fclean: clean
	rm -f $(NAME)
	@$(MAKE) -C $(MLX_PATH) clean

re: fclean all

.PHONY: all clean fclean re


