/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/31 11:04:35 by ylachhab          #+#    #+#             */
/*   Updated: 2023/04/01 10:44:27 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_strncmp(const char *s1, const char *s2, int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (((unsigned char)s1[i] != '\0' || (unsigned char)s2[i] != '\0')
		&& i < n - 1)
	{
		if ((unsigned char)s1[i] == (unsigned char)s2[i])
			i++;
		else
			return (0);
	}
	return (1);
}

void	ft_check_move_2(t_stack **stack_a, t_stack **stack_b, char *line)
{
	if (ft_strncmp(line, "ss\n", 4))
		ft_ss(stack_a, stack_b);
	else if (ft_strncmp(line, "rr\n", 4))
		ft_rr(stack_a, stack_b);
	else if (ft_strncmp(line, "rrr\n", 5))
		ft_rrr(stack_a, stack_b);
	else
	{
		ft_putstr_fd("Error\n", 2);
		exit (1);
	}
}

void	ft_check_move(t_stack **stack_a, t_stack **stack_b, char *line)
{
	if (ft_strncmp(line, "ra\n", 4))
		ft_rotate_stack(stack_a, NULL);
	else if (ft_strncmp(line, "rra\n", 5))
		ft_reverse_stack(stack_a, NULL);
	else if (ft_strncmp(line, "sa\n", 4))
		ft_swap_stack(stack_a, NULL);
	else if (ft_strncmp(line, "pa\n", 4))
		ft_push_stack(stack_b, stack_a, NULL);
	else if (ft_strncmp(line, "rb\n", 4))
		ft_rotate_stack(stack_b, NULL);
	else if (ft_strncmp(line, "rrb\n", 5))
		ft_reverse_stack(stack_b, NULL);
	else if (ft_strncmp(line, "sb\n", 4))
		ft_swap_stack(stack_b, NULL);
	else if (ft_strncmp(line, "pb\n", 4))
		ft_push_stack(stack_a, stack_b, NULL);
	else
		ft_check_move_2(stack_a, stack_b, line);
}

void	is_sorted(t_stack *stack_a, int size)
{
	if (!ft_sort(stack_a) && ft_stack_size(stack_a) == size)
	{
		ft_printf("OK\n");
		exit (0);
	}
	else
	{
		ft_printf("KO\n");
		exit (0);
	}
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	char	**str;
	t_stack	*stack_b;
	int		size;
	char	*line;

	stack_b = NULL;
	if (ac > 1)
	{
		str = ft_parsing(av);
		stack_a = ft_nbr_double(str);
		size = ft_stack_size(stack_a);
		while (1)
		{
			line = get_next_line(0);
			if (!line)
				is_sorted(stack_a, size);
			ft_check_move(&stack_a, &stack_b, line);
			free (line);
		}
		ft_free_split(str);
		free_stack(stack_a);
	}
}
