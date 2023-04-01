/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/31 11:05:57 by ylachhab          #+#    #+#             */
/*   Updated: 2023/04/01 13:03:47 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdio.h>
# include <stdlib.h>
# include "../printf/ft_printf.h"
# include "../gnl/get_next_line.h"

typedef struct s_stack
{
	struct s_stack	*next;
	int				data;
	int				index;
}					t_stack;

char	**ft_parsing(char **av);
int		ft_atoi(const char *str);
void	ft_putstr_fd(char *s, int fd);
char	**ft_split(char const *s, char c);
int		ft_check_arg(char *s);
void	ft_error(char *str);
int		is_double(char **s, int nb);
void	ft_free_split(char **str);
t_stack	*ft_listnew(int content);
void	ft_listadd_back(t_stack **lst, t_stack *new);
int		ft_stack_size(t_stack *lst);
void	free_stack(t_stack *stack);
t_stack	*ft_nbr_double(char **str);
void	ft_swap_stack(t_stack **stack, char *s);
void	ft_rotate_stack(t_stack **stack, char *s);
void	ft_push_stack(t_stack **stack1, t_stack **stack2, char *s);
void	ft_reverse_stack(t_stack **stack, char *s);
void	ft_rr(t_stack **stack_a, t_stack **stack_b);
void	ft_rrr(t_stack **stack_a, t_stack **stack_b);
void	ft_ss(t_stack **stack_a, t_stack **stack_b);
int		ft_sort(t_stack *stack_a);

#endif