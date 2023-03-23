/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/05 01:27:16 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/23 11:01:03 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_stack(t_stack **stack, char *s)
{
	t_stack	*tmp;
	t_stack	*last;
	t_stack	*prev;

	tmp = NULL;
	last = NULL;
	prev = NULL;
	if (!*stack)
		return ;
	if ((*stack)->next != NULL)
	{
		tmp = *stack;
		while (tmp->next->next != NULL)
			tmp = tmp->next;
		prev = tmp;
		last = tmp->next;
		prev->next = NULL;
		last->next = *stack;
		*stack = last;
		if (s)
			ft_printf("%s\n", s);
	}
}

void	ft_push_stack(t_stack **stack1, t_stack **stack2, char *s)
{
	t_stack	*tmp;

	tmp = *stack1;
	if (!*stack1 || !*stack2)
		return ;
	if ((*stack1)->next != NULL)
	{
		tmp = (*stack1)->next;
		(*stack1)->next = *stack2;
		*stack2 = *stack1;
		*stack1 = tmp;
		if (s)
			ft_printf("%s\n", s);
	}
}

void	ft_swap_stack(t_stack **stack, char *s)
{
	t_stack	*tmp;

	tmp = NULL;
	if ((*stack)->next != NULL)
	{
		tmp = (*stack)->next;
		(*stack)->next = tmp->next;
		tmp->next = *stack;
		*stack = tmp;
		if (s)
			ft_printf("%s\n", s);
	}
}

void	ft_rotate_stack(t_stack **stack, char *s)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!*stack)
		return ;
	if ((*stack)->next != NULL)
	{
		tmp = (*stack)->next;
		last = *stack;
		while (last->next != NULL)
			last = last->next;
		last->next = *stack;
		(*stack)->next = NULL;
		*stack = tmp;
		if (s)
			ft_printf("%s\n", s);
	}
}
