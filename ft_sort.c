/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/23 21:27:28 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 15:00:15 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa_ra(t_stack **stack_a)
{
	ft_swap_stack(stack_a, "sa");
	ft_rotate_stack(stack_a, "ra");
}

void	sort_tree_nbr(t_stack **stack_a)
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
		ft_reverse_stack(stack_a, "rra");
	else if (second->data < (*stack_a)->data && second->data > third->data)
	{
		ft_swap_stack(stack_a, "sa");
		ft_reverse_stack(stack_a, "rra");
	}
	else if (second->data > (*stack_a)->data && second->data > third->data)
		ft_sa_ra(stack_a);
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

void	sort_four_nbr(t_stack **stack_a, t_stack **stack_b)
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
			ft_push_stack(stack_a, stack_b, "pb");
			sort_tree_nbr(stack_a);
			ft_push_stack(stack_b, stack_a, "pa");
			return ;
		}
		size--;
	}
}

void	sort_five_nbr(t_stack **stack_a, t_stack **stack_b)
{
	int	min;
	int	size;

	min = cherche_min_val(stack_a);
	size = 5;
	while (size > 0)
	{
		if (*stack_a && (*stack_a)->data != min)
		{
			if (*stack_a && ft_pos_of_nbr(*stack_a, 0)
				< (ft_stack_size(*stack_a) / 2))
				ft_rotate_stack(stack_a, "ra");
			else
				ft_reverse_stack(stack_a, "rra");
		}
		else
		{
			ft_push_stack(stack_a, stack_b, "pb");
			sort_four_nbr(stack_a, stack_b);
			ft_push_stack(stack_b, stack_a, "pa");
			return ;
		}
		size--;
	}
}
