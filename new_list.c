/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   new_list.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkangal <mkangal@student.42kocaeli.com.tr> #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-07 10:17:57 by mkangal           #+#    #+#             */
/*   Updated: 2026-04-07 10:17:57 by mkangal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static void	*ft_free_splited(char **splited, int i)
{
	while (i >= 0)
	{
		free (splited[i]);
		i--;
	}
	free(splited);
	return (NULL);
}

static int	ft_helper_new_list(char **splited, int *j, t_list **a)
{
	t_list	*new_node;

	while (splited[*j])
	{
		new_node = ft_lstnew(ft_atol(splited[*j]));
		if (!new_node)
		{
			ft_lstclear(a);
			ft_free_splited(splited, (*j - 1));
			return (0);
		}
		ft_lstadd_back(a, new_node);
		*j += 1;
	}
	return (1);
}

t_list	*ft_new_list(const char **argv)
{
	t_list	*a;
	char	**splited;
	int		i;
	int		j;

	a = NULL;
	i = 0;
	while (argv[i])
	{
		j = 0;
		splited = ft_split(argv[i], ' ');
		if (!splited)
		{
			ft_lstclear(&a);
			return (NULL);
		}
		if (ft_helper_new_list(splited, &j, &a) == 0)
			return (NULL);
		ft_free_splited(splited, j);
		i++;
	}
	return (a);
}
