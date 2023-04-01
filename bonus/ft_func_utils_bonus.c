/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_func_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/31 15:42:01 by ylachhab          #+#    #+#             */
/*   Updated: 2023/04/01 10:39:17 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_error(char *str)
{
	ft_putstr_fd(str, 2);
	exit(1);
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

void	ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	if (ft_stack_size(*stack_a) < 2 && ft_stack_size(*stack_b) < 2)
		return ;
	ft_rotate_stack(stack_a, NULL);
	ft_rotate_stack(stack_b, NULL);
}

void	ft_rrr(t_stack **stack_a, t_stack **stack_b)
{
	if (ft_stack_size(*stack_a) < 2 && ft_stack_size(*stack_b) < 2)
		return ;
	ft_reverse_stack(stack_a, NULL);
	ft_reverse_stack(stack_b, NULL);
}

void	ft_ss(t_stack **stack_a, t_stack **stack_b)
{
	if (ft_stack_size(*stack_a) < 2 && ft_stack_size(*stack_b) < 2)
		return ;
	ft_swap_stack(stack_a, NULL);
	ft_swap_stack(stack_b, NULL);
}
