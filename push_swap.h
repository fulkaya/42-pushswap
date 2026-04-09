/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:59:26 by mkangal           #+#    #+#             */
/*   Updated: 2026/04/06 19:06:54 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>

typedef struct s_list
{
	long						number;
	int							index;
	struct s_list				*next;
}	t_list;

typedef struct s_counter
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_counter;

typedef struct s_chunk
{
	int	min;
	int	max;
	int	pb;
	int	size;
	int	chunk_size;
}	t_chunk;

typedef struct s_flag
{
	int	sc;
	int	bc;
}	t_flag;

void		ft_bench(float disorder, int sc, t_counter *counter, t_list *a);
void		ft_chunk(t_list **a, t_list **b, t_counter *counter);
void		ft_insertion(t_list **a, t_list **b, t_counter *counter);
void		ft_index(t_list *a);
void		ft_radix(t_list **a, t_list **b, t_counter *counter);
void		ft_lstadd_back(t_list **lst, t_list *new);
void		ft_lstadd_front(t_list **lst, t_list *new);
void		ft_lstclear(t_list **lst);
void		ft_pa(t_list **head_b, t_list **head_a, t_counter *counter);
void		ft_pb(t_list **head_a, t_list **head_b, t_counter *counter);
void		ft_ra(t_list **head_a, t_counter *counter);
void		ft_rb(t_list **head_b, t_counter *counter);
void		ft_rra(t_list **head_a, t_counter *counter);
void		ft_rrb(t_list **head_b, t_counter *counter);
void		ft_sa(t_list **head_a, t_counter *counter);
void		ft_percentage(double f);

int			ft_strategy_checker(const char **argv);
int			ft_bench_checker(const char **argv);
int			ft_num_checker(const char **argv);
int			ft_int_checker(t_list *a);
int			ft_lstsize(t_list *lst);
int			ft_strcmp(const char *s1, const char *s2);
int			ft_printf(const char *format, ...);
int			ft_putchar(int c);
int			ft_putstr(char *str);
int			ft_putnbr(int n);

t_list		*ft_lstlast(t_list *lst);
t_list		*ft_lstnew(long number);
t_list		*ft_lstlast_two(t_list *lst);
t_list		*ft_new_list(const char **argv);

size_t		ft_strlen(const char *s);

long		ft_atol(const char *nptr);
float		ft_disorder(t_list **a);

char		**ft_split(char const *s, char c);

#endif
