/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_func_utils_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/29 14:35:05 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 17:11:50 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_nbr_double(char **str)
{
	int		i;
	int		nbr;
	t_stack	*list;

	i = 0;
	list = NULL;
	while (str[i])
	{
		nbr = ft_atoi(str[i]);
		if (!is_double(str, nbr))
			ft_error("error double nbr\n");
		ft_listadd_back(&list, ft_listnew(nbr));
		i++;
	}
	return (list);
}

int	ft_sort(t_stack *stack_a)
{
	while (stack_a->next != NULL)
	{
		if (stack_a->data > stack_a->next->data)
			return (1);
		stack_a = stack_a->next;
	}
	return (0);
}

t_stack	*ft_node_by_index(t_stack *stack, int index)
{
	while (stack != NULL && index != 0)
	{
		index--;
		stack = stack->next;
	}
	return (stack);
}

int	*sort_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	i = 0;
	while (i <= (size - 2))
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
			i++;
	}
	return (tab);
}

int	*ft_stack_to_table(t_stack *stack_a)
{
	int	*tab;
	int	i;

	i = 0;
	tab = malloc(sizeof(int *) * ft_stack_size(stack_a));
	while (stack_a != NULL)
	{
		tab[i] = stack_a->data;
		i++;
		stack_a = stack_a->next;
	}
	return (tab);
}
