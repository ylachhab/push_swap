/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/02 15:27:49 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/23 21:25:05 by ylachhab         ###   ########.fr       */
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

void	sort_tree_arg(t_stack **stack_a)
{
	t_stack	*second;
	t_stack	*third;

	second = (*stack_a)->next;
	third = (*stack_a)->next->next;
	if (second->data < (*stack_a)->data && second->data < third->data
		&& (*stack_a)->data < third->data)
		ft_swap_stack(stack_a, "sa");
	else if (second->data < (*stack_a)->data && second->data < third->data
		&& (*stack_a)->data > third->data)
		ft_rotate_stack(stack_a, "ra");
	else if (second->data > (*stack_a)->data && second->data > third->data
		&& (*stack_a)->data > third->data)
		ft_rotate_stack(stack_a, "rra");
	else if (second->data < (*stack_a)->data && second->data > third->data)
	{
		ft_swap_stack(stack_a, "sa");
		ft_reverse_stack(stack_a, "rra");
	}
	else if (second->data > (*stack_a)->data && second->data > third->data)
	{
		ft_swap_stack(stack_a, "sa");
		ft_rotate_stack(stack_a, "ra");
	}
}

int	cherche_min_val(t_stack **stack_a)
{
	t_stack	*tmp;
	int		min;

	tmp = *stack_a;
	min = (*stack_a)->data;
	while (tmp != NULL)
	{
		if (min > tmp->data)
			min = tmp->data;
		tmp = tmp->next;
	}
	return (min);
}

void	sort_four_arg(t_stack **stack_a, t_stack **stack_b)
{
	int	min;
	int	size;

	min = cherche_min_val(stack_a);
	size = 4;
	while (size > 0)
	{
		if ((*stack_a)->data != min)
			ft_rotate_stack(stack_a, "ra");
		else
		{
			ft_push_stack(stack_a,stack_b, "pa");
			sort_tree_arg(stack_a);
			ft_push_stack(stack_b, stack_a, "pb");
			return ;
		}
		size--;
	}
}

void	sort_five_arg(t_stack **stack_a, t_stack **stack_b)
{
	int	min;
	int	size;

	min = cherche_min_val(stack_a);
	size = 5;
	while (size > 0)
	{
		if ((*stack_a)->data != min)
			ft_rotate_stack(stack_a, "ra");
		else
		{
			ft_push_stack(stack_a,stack_b, "pa");
			sort_four_arg(stack_a, stack_b);
			ft_push_stack(stack_b, stack_a, "pb");
			return ;
		}
		size--;
	}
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
		else if (ft_stack_size(stack_a) == 3)
			sort_tree_arg(&stack_a);
		else if (ft_stack_size(stack_a) == 4)
			sort_four_arg(&stack_a, &stack_b);
		else if (ft_stack_size(stack_a) == 5)
			sort_five_arg(&stack_a, &stack_b);
		ft_free_split(str);
		printing_stack(stack_a);
		ft_printf("*********\n");
		printing_stack(stack_b);
		free_stack(stack_a);
	}
	return (0);
}
