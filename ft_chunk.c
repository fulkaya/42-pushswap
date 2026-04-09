/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chunk.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 14:53:45 by fulkaya           #+#    #+#             */
/*   Updated: 2026/04/06 15:39:01 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_whichchunk(t_list *a)
{
	int	chunk_number;
	int	size;

	size = ft_lstsize(a);
	chunk_number = 0;
	if (size <= 20)
		chunk_number = 2;
	else if (size <= 100)
		chunk_number = 5;
	else if (size <= 500)
		chunk_number = 9;
	else
		chunk_number = 12;
	return (chunk_number);
}

static void	ft_helperchunk(t_list **b, t_counter *counter)
{
	int		i;
	int		size2;
	t_list	*temp;

	i = 0;
	temp = *b;
	size2 = ft_lstsize(*b);
	while (temp->index != size2 - 1)
	{
		temp = temp->next;
		i++;
	}
	if (i < size2 / 2)
	{
		while (i--)
			ft_rb(b, counter);
	}
	else
	{
		while (0 < size2 - i)
		{
			ft_rrb(b, counter);
			i++;
		}
	}
}

static t_list	*ft_helperchunk2(t_list **a, t_list **b, t_counter *counter)
{
	int		size2;
	t_list	*temp;

	size2 = ft_lstsize(*b);
	while (size2 > 0)
	{
		temp = *b;
		ft_helperchunk(b, counter);
		ft_pa(b, a, counter);
		size2 = ft_lstsize(*b);
	}
	return (temp);
}

static void	ft_helperchunk3(t_chunk	*c)
{
	(*c).pb = 0;
	(*c).min += (*c).chunk_size;
	(*c).max += (*c).chunk_size;
}

void	ft_chunk(t_list **a, t_list **b, t_counter *counter)
{
	t_chunk	c;

	ft_index(*a);
	c.size = ft_lstsize(*a);
	c.min = 0;
	c.chunk_size = c.size / ft_whichchunk(*a);
	c.max = c.chunk_size - 1;
	c.pb = 0;
	while (*a != NULL)
	{
		if (c.min <= (*a)->index && (*a)->index <= c.max)
		{
			ft_pb(a, b, counter);
			c.pb++;
			if (c.chunk_size / 2 > (*b)->index)
				ft_rb(b, counter);
			if (c.pb == c.chunk_size)
				ft_helperchunk3(&c);
		}
		else
			ft_ra(a, counter);
	}
	ft_helperchunk2(a, b, counter);
}
