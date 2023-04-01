# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/01/31 09:24:19 by ylachhab          #+#    #+#              #
#    Updated: 2023/04/01 13:14:22 by ylachhab         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

NAME_B = checker

FLAGS  = -Wall -Wextra -Werror

CC = cc

RM = rm -f

SRC  = 	src/push_swap.c \
		src/ft_parsing.c \
		src/ft_split.c \
		src/ft_func_utils.c \
		src/func_utils.c \
		src/ft_func_utils_2.c \
		src/ft_func_utils_3.c \
		src/ft_move.c \
		src/ft_sort.c \
		src/ft_sort_100.c \
		src/ft_sort_500.c

SRC_B = bonus/main.c \
		bonus/ft_move_bonus.c \
		bonus/ft_split_bonus.c \
		bonus/ft_parsing_bonus.c \
		bonus/ft_func_utils_bonus.c \
		bonus/ft_func_utils_2_bonus.c \
		bonus/ft_func_utils_3_bonus.c \

OBJS = $(SRC:.c=.o)

OBJB = $(SRC_B:.c=.o)

all:  printf gnl $(NAME)

bonus : all  $(NAME_B)

printf :
	make -C printf all

gnl :
	make -C gnl all

src/%.o : src/%.c src/push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

bonus/%.o : bonus/%.c bonus/push_swap_bonus.h
	$(CC) $(FLAGS) -c $< -o $@

$(NAME) : $(OBJS)
	$(CC) $(FLAGS) $(OBJS) printf/libftprintf.a -o $(NAME)

$(NAME_B) : $(OBJB) printf/libftprintf.a gnl/libftgnl.a
	$(CC) $(FLAGS) $(OBJB) printf/libftprintf.a gnl/libftgnl.a -o $(NAME_B)


clean:
	$(RM) $(OBJS) $(OBJB)
	make -C printf clean
	make -C gnl clean

fclean: clean
	$(RM) $(NAME) $(NAME_B)
	make -C printf fclean
	make -C gnl fclean

re: fclean all

.PHONY: printf gnl