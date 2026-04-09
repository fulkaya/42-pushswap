/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 14:07:07 by mkangal           #+#    #+#             */
/*   Updated: 2026/03/11 18:18:30 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	ft_sa(t_list **head_a, t_counter *counter)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;

	if (*head_a == NULL || (*head_a)->next == NULL)
		return ;
	first = (*head_a);
	second = (*head_a)->next;
	third = second->next;
	first->next = third;
	second->next = first;
	(*head_a) = second;
	write(1, "sa\n", 3);
	counter->sa += 1;
}

void	ft_pa(t_list **head_b, t_list **head_a, t_counter *counter)
{
	t_list	*second;

	if (*head_b == NULL)
		return ;
	second = (*head_b)->next;
	ft_lstadd_front(head_a, *head_b);
	*head_b = second;
	write(1, "pa\n", 3);
	counter->pa += 1;
}

void	ft_pb(t_list **head_a, t_list **head_b, t_counter *counter)
{
	t_list	*second;

	if (*head_a == NULL)
		return ;
	second = (*head_a)->next;
	ft_lstadd_front(head_b, *head_a);
	*head_a = second;
	write(1, "pb\n", 3);
	counter->pb += 1;
}
