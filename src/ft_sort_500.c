/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_500.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/29 14:45:47 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 15:00:33 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_finish(t_stack **stack_a, t_stack **stack_b)
{
	if (*stack_b && ft_pos_of_nbr(*stack_b, index_max(stack_b))
		> ft_pos_of_nbr(*stack_b, (index_max(stack_b) - 1)))
	{
		while (*stack_b && (*stack_b)->index != (index_max(stack_b) - 1))
			ft_rotate_stack(stack_b, "rb");
		ft_push_stack(stack_b, stack_a, "pa");
		while (*stack_b && (*stack_b)->index != index_max(stack_b))
			ft_rotate_stack(stack_b, "rb");
		ft_push_stack(stack_b, stack_a, "pa");
		ft_swap_stack(stack_a, "sa");
	}
	else
	{
		while (*stack_b && (*stack_b)->index != index_max(stack_b))
			ft_rotate_stack(stack_b, "rb");
		ft_push_stack(stack_b, stack_a, "pa");
	}
}

void	ft_finish_2(t_stack **stack_a, t_stack **stack_b)
{
	if (*stack_b && ft_pos_of_nbr(*stack_b, (index_max(stack_b) - 1))
		> ft_pos_of_nbr(*stack_b, index_max(stack_b)))
	{
		while (*stack_b && (*stack_b)->index != (index_max(stack_b) - 1))
			ft_reverse_stack(stack_b, "rrb");
		ft_push_stack(stack_b, stack_a, "pa");
		while (*stack_b && (*stack_b)->index != index_max(stack_b))
			ft_reverse_stack(stack_b, "rrb");
		ft_push_stack(stack_b, stack_a, "pa");
		ft_swap_stack(stack_a, "sa");
	}
	else
	{
		while (*stack_b && (*stack_b)->index != index_max(stack_b))
			ft_reverse_stack(stack_b, "rrb");
		ft_push_stack(stack_b, stack_a, "pa");
	}
}

void	ft_push_sort_under_500(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_b != NULL)
	{
		if (*stack_b && ft_pos_of_nbr(*stack_b, index_max(stack_b))
			<= (ft_stack_size(*stack_b) / 2))
			ft_finish(stack_a, stack_b);
		else
			ft_finish_2(stack_a, stack_b);
	}
}

void	sort_under_500(t_stack **stack_a, t_stack **stack_b)
{
	t_chunk	data;

	data.chunk = ft_stack_size(*stack_a) / 10;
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
	ft_push_sort_under_500(stack_a, stack_b);
}
