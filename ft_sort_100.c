/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_100.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/29 14:43:00 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 14:44:55 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_chunk_exists(t_stack **stack_a, int chunk)
{
	t_stack	*tmp;

	tmp = *stack_a;
	while (tmp != NULL)
	{
		if (tmp->index < chunk)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

void	ft_push_sort_under_100(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_b != NULL)
	{
		if (*stack_b && ft_pos_of_nbr(*stack_b, (ft_stack_size(*stack_b) - 1))
			< (ft_stack_size(*stack_b) / 2))
		{
			while (*stack_b && (*stack_b)->index
				!= (ft_stack_size(*stack_b) - 1))
				ft_rotate_stack(stack_b, "rb");
			ft_push_stack(stack_b, stack_a, "pa");
		}
		else
		{
			while (*stack_b && (*stack_b)->index
				!= (ft_stack_size(*stack_b) - 1))
				ft_reverse_stack(stack_b, "rrb");
			ft_push_stack(stack_b, stack_a, "pa");
		}
	}
}

void	ft_under_chunk(t_stack **stack_a, t_stack **stack_b, int chunk)
{
	ft_push_stack(stack_a, stack_b, "pb");
	if (*stack_a && (*stack_a)->index >= chunk)
		ft_rr(stack_a, stack_b);
	else
		ft_rotate_stack(stack_b, "rb");
}

void	sort_under_100(t_stack **stack_a, t_stack **stack_b)
{
	t_chunk	data;

	data.chunk = ft_stack_size(*stack_a) / 5;
	data.first_chunk = data.chunk;
	data.old_chunk = 0;
	while (*stack_a != NULL)
	{
		while (*stack_a && ft_chunk_exists(stack_a, data.chunk))
		{
			data.moyenne = (data.chunk + data.old_chunk) / 2;
			if (*stack_a && (*stack_a)->index >= data.chunk)
				ft_rotate_stack(stack_a, "ra");
			else
			{
				if (*stack_a && (*stack_a)->index <= data.moyenne)
					ft_push_stack(stack_a, stack_b, "pb");
				else if (*stack_a && (*stack_a)->index > data.moyenne)
					ft_under_chunk(stack_a, stack_b, data.chunk);
			}
		}
		data.old_chunk = data.chunk;
		data.chunk += data.first_chunk;
	}
	ft_push_sort_under_100(stack_a, stack_b);
}
