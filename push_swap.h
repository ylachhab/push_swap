/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/02 15:28:18 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/23 15:06:42 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include "libft/libft.h"
# include "printf/ft_printf.h"

typedef struct s_stack
{
	struct s_stack	*next;
	int				data;
}					t_stack;

char	**ft_parsing(char **av);
int		ft_check_arg(char *s);
void	ft_error(char *str);
int		is_double(char **s, int nb);
void	ft_free_split(char **str);
t_stack	*ft_listnew(int content);
void	ft_listadd_back(t_stack **lst, t_stack *new);
int		ft_stack_size(t_stack *lst);
void	free_stack(t_stack *stack);
void	ft_swap_stack(t_stack **stack, char *s);
void	ft_rotate_stack(t_stack **stack, char *s);
void	ft_push_stack(t_stack **stack1, t_stack **stack2, char *s);
void	ft_reverse_stack(t_stack **stack, char *s);
void	sort_tree_arg(t_stack **stack_a);
void	sort_two_arg(t_stack **stack_a);

#endif