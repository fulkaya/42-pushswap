/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:27:07 by mkangal           #+#    #+#             */
/*   Updated: 2026/04/05 02:57:13 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	ft_ra(t_list **head_a, t_counter *counter)
{
	t_list	*last;
	t_list	*second;

	if (ft_lstsize(*head_a) == 1 || *head_a == NULL)
		return ;
	second = (*head_a)->next;
	last = ft_lstlast(*head_a);
	(*head_a)->next = NULL;
	last->next = *head_a;
	(*head_a) = second;
	write(1, "ra\n", 3);
	counter->ra += 1;
}

void	ft_rb(t_list **head_b, t_counter *counter)
{
	t_list	*last;
	t_list	*second;

	if (ft_lstsize(*head_b) == 1 || *head_b == NULL)
		return ;
	second = (*head_b)->next;
	last = ft_lstlast(*head_b);
	(*head_b)->next = NULL;
	last->next = *head_b;
	(*head_b) = second;
	write(1, "rb\n", 3);
	counter->rb += 1;
}

void	ft_rra(t_list **head_a, t_counter *counter)
{
	t_list	*last;
	t_list	*last1;

	if (ft_lstsize(*head_a) == 1 || *head_a == NULL)
		return ;
	last = ft_lstlast(*head_a);
	last1 = ft_lstlast_two(*head_a);
	last1->next = NULL;
	ft_lstadd_front(head_a, last);
	write(1, "rra\n", 4);
	counter->rra += 1;
}

void	ft_rrb(t_list **head_b, t_counter *counter)
{
	t_list	*last;
	t_list	*last1;

	if (ft_lstsize(*head_b) == 1 || *head_b == NULL)
		return ;
	last = ft_lstlast(*head_b);
	last1 = ft_lstlast_two(*head_b);
	last1->next = NULL;
	ft_lstadd_front(head_b, last);
	write(1, "rrb\n", 4);
	counter->rrb += 1;
}
