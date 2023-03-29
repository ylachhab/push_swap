/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   func_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/29 16:09:45 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/29 16:10:12 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_pos_of_nbr(t_stack *stack, int index)
{
	int	i;

	i = 0;
	while (stack != NULL && stack->index != index)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}
