/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/02 15:27:49 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/23 12:48:32 by ylachhab         ###   ########.fr       */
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

void	printing_stack(t_stack *stack)
{
	while (stack)
	{
		ft_printf("%d\n", stack->data);
		stack = stack->next;
	}
}

void	sort_two_arg(t_stack **stack_a)
{
	t_stack	*tmp;

	tmp = NULL;
	tmp = (*stack_a)->next;
	if ((*stack_a)->data < tmp->data)
		exit (0);
	else if ((*stack_a)->data > tmp->data)
		ft_swap_stack(stack_a, "sa");
}

// void	ft_leaks()
// {
// 	system("leaks push_swap");
// }

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	char	**str;
	t_stack	*stack_b;

	// atexit(ft_leaks);
	stack_b = NULL;
	if (ac > 1)
	{
		str = ft_parsing(av);
		stack_a = ft_nbr_double(str);
		if (ft_stack_size(stack_a) == 1)
			exit (0);
		else if (ft_stack_size(stack_a) == 2)
			sort_two_arg(&stack_a);
		ft_free_split(str);
		printing_stack(stack_a);
		ft_printf("*********\n");
		printing_stack(stack_b);
		free_stack(stack_a);
	}
	return (0);
}
