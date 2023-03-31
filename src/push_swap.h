/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/02 15:28:18 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/31 11:06:14 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include "../printf/ft_printf.h"

typedef struct s_stack
{
	struct s_stack	*next;
	int				data;
	int				index;
}					t_stack;

typedef struct s_chunk
{
	int	chunk;
	int	moyenne;
	int	old_chunk;
	int	first_chunk;
}		t_chunk;

char	**ft_parsing(char **av);
int		ft_atoi(const char *str);
void	ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *s);
char	**ft_split(char const *s, char c);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strdup(const char *s1);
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
void	sort_tree_nbr(t_stack **stack_a);
void	sort_two_nbr(t_stack **stack_a);
void	sort_five_nbr(t_stack **stack_a, t_stack **stack_b);
void	sort_four_nbr(t_stack **stack_a, t_stack **stack_b);
int		cherche_min_val(t_stack **stack_a);
void	ft_rr(t_stack **stack_a, t_stack **stack_b);
int		ft_pos_of_nbr(t_stack *stack, int index);
t_stack	*ft_nbr_double(char **str);
int		ft_sort(t_stack *stack_a);
t_stack	*ft_node_by_index(t_stack *stack, int index);
int		index_max(t_stack **stack_a);
int		ft_index_of_nbr(t_stack *stack, int index);
int		ft_pos_of_nbr(t_stack *stack, int index);
void	ft_index_stack(t_stack *stack);
int		*sort_int_tab(int *tab, int size);
int		*ft_stack_to_table(t_stack *stack_a);
void	ft_under_chunk(t_stack **stack_a, t_stack **stack_b, int chunk);
void	ft_push_sort_under_100(t_stack **stack_a, t_stack **stack_b);
int		ft_chunk_exists(t_stack **stack_a, int chunk);
void	sort_under_100(t_stack **stack_a, t_stack **stack_b);
void	ft_push_sort_under_500(t_stack **stack_a, t_stack **stack_b);
void	sort_under_500(t_stack **stack_a, t_stack **stack_b);

#endif