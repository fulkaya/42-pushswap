/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 09:17:51 by mkangal           #+#    #+#             */
/*   Updated: 2026/04/06 19:04:37 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strategy_checker(const char **argv)
{
	int	sc;

	sc = 0;
	if (*argv == NULL)
		return (0);
	if (ft_strcmp("--simple", *argv) == 0)
		sc = 1;
	else if (ft_strcmp("--medium", *argv) == 0)
		sc = 2;
	else if (ft_strcmp("--complex", *argv) == 0)
		sc = 3;
	else if (ft_strcmp("--adaptive", *argv) == 0)
		sc = 4;
	return (sc);
}

int	ft_bench_checker(const char **argv)
{
	if (*argv == NULL)
		return (0);
	if (ft_strcmp("--bench", *argv) == 0)
		return (1);
	return (0);
}

int	ft_num_checker(const char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if ((argv[i][j] == '-' && (argv[i][j + 1] >= '0'
				&& argv[i][j + 1] <= '9') && (j == 0
					|| argv[i][j - 1] == ' ')) || (argv[i][j] >= '0'
						&& argv[i][j] <= '9') || argv[i][j] == ' ')
				j++;
			else
			{
				ft_printf("Error\n");
				return (0);
			}
		}
		i++;
	}
	return (1);
}

static int	ft_int_checker1(t_list *a)
{
	t_list	*tmp;

	tmp = a;
	while (a != NULL)
	{
		tmp = a->next;
		while (tmp != NULL)
		{
			if (tmp->number == a->number)
			{
				ft_printf("Error\n");
				return (0);
			}
			tmp = tmp->next;
		}
		a = a->next;
	}
	return (1);
}

int	ft_int_checker(t_list *a)
{
	t_list	*tmp;

	tmp = a;
	while (tmp != NULL)
	{
		if (tmp->number < -2147483648 || tmp->number > 2147483647)
		{
			ft_printf("Error\n");
			return (0);
		}
		tmp = tmp->next;
	}
	return (ft_int_checker1(a));
}
