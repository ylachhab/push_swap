# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/01/31 09:24:19 by ylachhab          #+#    #+#              #
#    Updated: 2023/03/29 16:10:23 by ylachhab         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

# NAME_B = push_swap_bonus

FLAGS  = -Wall -Wextra -Werror

CC = cc

RM = rm -f

SRC  = 	push_swap.c \
		ft_parsing.c \
		ft_func_utils.c \
		func_utils.c \
		ft_func_utils_2.c \
		ft_move.c \
		ft_sort.c \
		ft_sort_100.c \
		ft_sort_500.c \

# SRC_B =

OBJS = $(SRC:.c=.o)

# OBJB = $(SRC_B:.c=.o)

all:  printf libft  $(NAME)

printf :
	make -C printf all

libft :
	make -C libft all

%.o : %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

# bonus/%.o : bonus/%.c bonus/so_long_bonus.h
# 	$(CC) $(FLAGS) -c $< -o $@

$(NAME) : $(OBJS)
	$(CC) $(FLAGS) $(OBJS) printf/libftprintf.a libft/libft.a -o $(NAME)

# $(NAME_B) : $(OBJB) printf
# 	$(CC) $(FLAGS) $(OBJB) printf  -o $(NAME_B)

# bonus : all $(NAME_B)

clean:
	$(RM) $(OBJS)
	make -C printf clean
	make -C libft clean

fclean: clean
	$(RM) $(NAME)
	make -C printf fclean
	make -C libft fclean

re: fclean all
.PHONY: libft printf $(NAME)