# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jlima-de <jlima-de@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/17 20:47:08 by jlima-de          #+#    #+#              #
#    Updated: 2025/11/27 20:05:33 by jlima-de         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME_SERVER = server
NAME_CLIENT = client

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iinclude -I$(PRINTF_DIR) -I$(LIBFT_DIR)
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = include
PRINTF_DIR = ext/ft_printf
LIBFT_DIR = ext/libft
PRINTF = $(PRINTF_DIR)/libftprintf.a
LIBFT = $(LIBFT_DIR)/libft.a
RM = rm -f

SRCS_CLIENT =  $(SRC_DIR)/client.c 
SRCS_SERVER =  $(SRC_DIR)/server.c 

OBJS_SERVER = $(OBJ_DIR)/server.o
OBJS_CLIENT = $(OBJ_DIR)/client.o

all: $(NAME_CLIENT) $(NAME_SERVER)

$(NAME_CLIENT): $(OBJ_DIR)/client.o $(PRINTF) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJ_DIR)/client.o $(PRINTF) $(LIBFT) -o $(NAME_CLIENT)

$(NAME_SERVER): $(OBJ_DIR)/server.o $(PRINTF) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJ_DIR)/server.o $(PRINTF) $(LIBFT) -o $(NAME_SERVER)	

$(PRINTF):
	@$(MAKE) -s -C $(PRINTF_DIR)

$(LIBFT):
	@$(MAKE) -s -C $(LIBFT_DIR)
	
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@$(RM) $(OBJS_SERVER) $(OBJS_CLIENT)
	@$(MAKE) -s -C $(PRINTF_DIR) clean
	@$(MAKE) -s -C $(LIBFT_DIR) clean

fclean: clean
	@$(RM) $(NAME_CLIENT) $(NAME_SERVER)
	@$(MAKE) -s -C $(PRINTF_DIR) fclean
	@$(MAKE) -s -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re