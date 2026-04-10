/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 19:17:32 by fulkaya           #+#    #+#             */
/*   Updated: 2026/04/10 14:39:40 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_counter	ft_new_counter(void)
{
	t_counter	counter;

	counter.sa = 0;
	counter.sb = 0;
	counter.ss = 0;
	counter.pa = 0;
	counter.pb = 0;
	counter.ra = 0;
	counter.rb = 0;
	counter.rr = 0;
	counter.rra = 0;
	counter.rrb = 0;
	counter.rrr = 0;
	return (counter);
}

float	ft_disorder(t_list **a)
{
	t_list		*i;
	t_list		*j;
	float		mistakes;
	float		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = *a;
	j = (*a)->next;
	if (j == NULL)
		return (0);
	while (j != NULL)
	{
		while (j != NULL)
		{
			if (i->number > j->number)
				mistakes++;
			total_pairs++;
			j = j->next;
		}
		i = i->next;
		j = i->next;
	}
	return (mistakes / total_pairs);
}

static void	ft_walgorithm(t_list **a, t_list **b, int sc, int bc)
{
	float		disorder;
	t_counter	counter;

	counter = ft_new_counter();
	disorder = ft_disorder(a);
	if (sc == 1)
		ft_insertion(a, b, &counter);
	if (sc == 2)
		ft_chunk(a, b, &counter);
	if (sc == 3)
		ft_radix(a, b, &counter);
	if (sc == 0 || sc == 4)
	{
		if (disorder != 0)
		{
			if (0.2 > disorder || ft_lstsize(*a) <= 10)
				ft_insertion(a, b, &counter);
			else if (0.5 > disorder)
				ft_chunk(a, b, &counter);
			else
				ft_radix(a, b, &counter);
		}
	}
	if (bc == 1)
		ft_bench(disorder, sc, &counter, *a);
}

static t_flag	ft_flag_checker(const char ***argv)
{
	t_flag	f;

	f.sc = ft_strategy_checker(*argv);
	f.bc = ft_bench_checker(*argv);
	if (f.sc > 0)
	{
		(*argv)++;
		f.bc = ft_bench_checker(*argv);
		if (f.bc > 0)
			(*argv)++;
	}
	else if (f.bc > 0)
	{
		(*argv)++;
		f.sc = ft_strategy_checker(*argv);
		if (f.sc > 0)
			(*argv)++;
	}
	return (f);
}

int	main(int argc, const char *argv[])
{
	t_list		*a;
	t_list		*b;
	t_flag		flag;
	t_counter	counter;

	if (argc < 2)
		return (0);
	argv++;
	flag = ft_flag_checker(&argv);
	if (ft_num_checker(argv) == 0)
		return (0);
	a = ft_new_list(argv);
	if (!a)
	{
		counter = ft_new_counter();
		if (flag.bc > 0)
			ft_bench(0, flag.sc, &counter, a);
		return (0);
	}
	if (ft_int_checker(a) == 0)
		return (ft_lstclear(&a));
	b = NULL;
	ft_walgorithm(&a, &b, flag.sc, flag.bc);
	ft_lstclear(&a);
	return (0);
}
