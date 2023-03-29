/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_func_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/23 11:08:44 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 17:11:57 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(char *str)
{
	ft_putstr_fd(str, 2);
	exit(0);
}

void	ft_index_stack(t_stack *stack)
{
	int	*sorted_tab;
	int	i;
	int	*ptr;

	i = 0;
	ptr = ft_stack_to_table(stack);
	sorted_tab = sort_int_tab(ptr, ft_stack_size(stack));
	while (i < ft_stack_size(stack))
	{
		ft_node_by_index(stack, ft_index_of_nbr(stack, sorted_tab[i]))
		->index = i;
		i++;
	}
	free (ptr);
}

t_stack	*ft_listnew(int content)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new ->data = content;
	new -> next = NULL;
	return (new);
}

int	ft_stack_size(t_stack *lst)
{
	int		count;

	count = 0;
	if (!lst)
		return (0);
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

void	ft_listadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*ptr;

	if (!lst)
		return ;
	ptr = *lst;
	if (!*lst)
		*lst = new;
	else
	{
		while (ptr -> next != NULL)
			ptr = ptr -> next;
		ptr -> next = new;
	}
}
//