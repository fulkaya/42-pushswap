/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_insertion.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 19:13:33 by fulkaya           #+#    #+#             */
/*   Updated: 2026/04/09 17:43:21 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_few_input(t_list	**a, t_list **b, t_counter *counter)
{
	int	i;

	i = 0;
	ft_index(*a);
	while (ft_lstsize(*a) > 3)
	{
		while ((*a)->index != i)
			ft_ra(a, counter);
		ft_pb(a, b, counter);
		i++;
	}
	while (ft_disorder(a) != 0)
	{
		if ((*a)->number > (*a)->next->number)
			ft_sa(a, counter);
		if (ft_disorder(a) != 0)
			ft_rra(a, counter);
	}
	while (ft_lstsize(*b) > 0)
		ft_pa(b, a, counter);
}

static void	ft_helperinsertion(t_list **a, t_list **b, t_counter *counter)
{
	int	i;
	int	j;

	i = 0;
	if ((*a)->number < (*b)->number)
	{
		while ((*a)->number < (*b)->number)
		{
			ft_ra(a, counter);
			i++;
		}
	}
	ft_pa(b, a, counter);
	j = 0;
	while (j < i)
	{
		ft_rra(a, counter);
		j++;
	}
}

void	ft_insertion(t_list **a, t_list **b, t_counter *counter)
{
	t_list	*nbr_last;
	int		i;

	if (ft_lstsize(*a) <= 10)
	{
		ft_few_input(a, b, counter);
		return ;
	}
	while ((*a)->next != NULL)
		ft_pb(a, b, counter);
	while (*b != NULL)
	{
		nbr_last = ft_lstlast(*a);
		i = 0;
		if (nbr_last->number < (*b)->number)
		{
			ft_pa(b, a, counter);
			ft_ra(a, counter);
		}
		else
			ft_helperinsertion(a, b, counter);
	}
}
