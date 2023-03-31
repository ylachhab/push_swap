/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsing_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylachhab <ylachhab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 18:29:49 by ylachhab          #+#    #+#             */
/*   Updated: 2023/03/31 11:08:33 by ylachhab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_free_split(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		str[i] = NULL;
		i++;
	}
	if (str)
		free(str);
}

void	free_stack(t_stack *stack)
{
	t_stack	*tmp;

	tmp = stack;
	while (stack->next != NULL)
	{
		tmp = stack->next;
		free (stack);
		stack = tmp;
	}
	free (stack);
}

int	ft_check_arg(char *s)
{
	int	i;

	i = 0;
	while (s[i] && (s[i] == ' ' || s[i] == '\t'))
		i++;
	if (s[i] == '\0')
		return (0);
	i = 0;
	while (s[i])
	{
		if (s[i] == '+' || s[i] == '-')
		{
			if ((s[i - 1] >= '0' && s[i - 1] <= '9')
				|| !(s[i + 1] >= '0' && s[i + 1] <= '9'))
				return (0);
		}
		else if (s[i] != '-' && s[i] != '+' && s[i] != ' ' && s[i] != '\t'
			&& !(s[i] >= '0' && s[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

char	**ft_parsing(char **av)
{
	char	*str;
	char	**tmp;
	int		i;

	i = 1;
	str = NULL;
	tmp = NULL;
	while (av[i])
	{
		if (!ft_check_arg(av[i]))
			ft_error("error\n");
		str = ft_strjoin(str, av[i]);
		str = ft_strjoin(str, " ");
		i++;
	}
	if (str)
		tmp = ft_split(str, ' ');
	free (str);
	return (tmp);
}

int	is_double(char **s, int nb)
{
	int	i;
	int	n;

	i = 0;
	n = 0;
	while (s[i])
	{
		if (nb == ft_atoi(s[i]))
			n++;
		if (n > 1)
			return (0);
		i++;
	}
	return (1);
}
