/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 16:27:14 by fulkaya           #+#    #+#             */
/*   Updated: 2026/04/09 17:44:01 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_total_ops(t_counter *c)
{
	int	total_ops;

	total_ops = c->pa + c->pb + c->ra + c->rb
		+ c->rr + c->rra + c->rrb + c->rrr + c->sa
		+ c->sb + c->ss;
	return (total_ops);
}

static char	*ft_complexity(float disorder, int sc, t_list *a)
{
	char	*complexity;

	if (sc == 1)
		complexity = "O(n²)";
	else if (sc == 2)
		complexity = "O(n√n)";
	else if (sc == 3)
		complexity = "O(n log n)";
	else
	{
		if (0.2 - disorder > 0 || ft_lstsize(a) <= 10)
			complexity = "O(n²)";
		else if (0.5 - disorder > 0)
			complexity = "O(n√n)";
		else
			complexity = "O(n log n)";
	}
	return (complexity);
}

void	ft_bench(float disorder, int sc, t_counter *counter, t_list *a)
{
	char	*strategy;
	char	*complexity;
	int		total_ops;

	if (sc == 1)
		strategy = "Simple";
	else if (sc == 2)
		strategy = "Medium";
	else if (sc == 3)
		strategy = "Complex";
	else
		strategy = "Adaptive";
	complexity = ft_complexity(disorder, sc, a);
	total_ops = ft_total_ops(counter);
	ft_printf("[bench] disorder: %a\n", disorder);
	ft_printf("[bench] strategy: %s / %s\n", strategy, complexity);
	ft_printf("[bench] total_ops: %d\n", total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		counter->sa, counter->sb, counter->ss, counter->pa, counter->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		counter->ra, counter->rb, counter->rr, counter->rra, counter->rrb,
		counter->rrr);
}
