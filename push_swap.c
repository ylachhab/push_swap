/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/02 15:27:49 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 17:15:05 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void printing_stack(t_stack *stack, char a)
// {
// 	if (a == 'a')
// 		ft_printf("stack a : ");
// 	else
// 		ft_printf("stack b : ");
// 	while (stack)
// 	{
// 		ft_printf("%d:%d  ", stack->index, stack->data);
// 		stack = stack->next;
// 	}
// 	ft_printf("\n");
// }

void	sort_two_nbr(t_stack **stack_a)
{
	t_stack	*tmp;

	tmp = NULL;
	tmp = (*stack_a)->next;
	if ((*stack_a)->data < tmp->data)
		exit(0);
	else if ((*stack_a)->data > tmp->data)
		ft_swap_stack(stack_a, "sa");
}

int	index_max(t_stack **stack_a)
{
	t_stack	*tmp;
	int		max;

	if (!stack_a || !*stack_a)
		return (0);
	tmp = *stack_a;
	max = (*stack_a)->index;
	while (tmp != NULL)
	{
		if (max < tmp->index)
			max = tmp->index;
		tmp = tmp->next;
	}
	return (max);
}

int	ft_index_of_nbr(t_stack *stack, int index)
{
	int	i;

	i = 0;
	while (stack != NULL && stack->data != index)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}


void	ft_chunk(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = ft_stack_size(*stack_a);
	ft_index_stack(*stack_a);
	if (size == 2)
		sort_two_nbr(stack_a);
	else if (size == 3)
		sort_tree_nbr(stack_a);
	else if (size == 4)
		sort_four_nbr(stack_a, stack_b);
	else if (size == 5)
		sort_five_nbr(stack_a, stack_b);
	else if (size <= 100)
		sort_under_100(stack_a, stack_b);
	else
		sort_under_500(stack_a, stack_b);
}

void	ft_leaks()
{
	system("leaks push_swap");
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	char	**str;
	t_stack	*stack_b;

	atexit(ft_leaks);
	stack_b = NULL;
	if (ac > 1)
	{
		str = ft_parsing(av);
		stack_a = ft_nbr_double(str);
		if (ft_sort(stack_a))
			ft_chunk(&stack_a, &stack_b);
		else
			exit (0);
		ft_free_split(str);
		// printing_stack(stack_a, 'a');
		// ft_printf("*************\n");
		// printing_stack(stack_b, 'b');
		free_stack(stack_a);
		// free_stack(stack_b);
	}
}
