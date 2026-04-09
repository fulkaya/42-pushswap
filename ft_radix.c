/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:39:33 by fulkaya           #+#    #+#             */
/*   Updated: 2026/04/06 19:53:29 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_index(t_list *a)
{
	t_list	*tmp;
	t_list	*iter;

	iter = a;
	while (iter != NULL)
	{
		tmp = a;
		iter->index = 0;
		while (tmp != NULL)
		{
			if (tmp->number < iter->number)
				iter->index += 1;
			tmp = tmp->next;
		}
		iter = iter->next;
	}
}

static int	ft_last_bit(t_list *a)
{
	t_list	*tmp;
	int		bit;
	int		last_index;

	last_index = ft_lstsize(a) - 1;
	tmp = a;
	bit = 0;
	while (tmp != NULL)
	{
		if (tmp->index == last_index)
		{
			while (last_index >= 2)
			{
				last_index = last_index / 2;
				bit++;
			}
			return (bit);
		}
		tmp = tmp->next;
	}
	return (bit);
}

void	ft_radix(t_list **a, t_list **b, t_counter *counter)
{
	int		last_bit;
	int		size;
	int		i;

	i = 0;
	ft_index(*a);
	last_bit = ft_last_bit(*a);
	while (i <= last_bit)
	{
		size = ft_lstsize(*a);
		while (size--)
		{
			if (((*a)->index >> i) % 2)
				ft_ra(a, counter);
			else
				ft_pb(a, b, counter);
		}
		while (*b != NULL)
			ft_pa(b, a, counter);
		i++;
	}
}
