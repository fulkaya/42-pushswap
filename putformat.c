/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putformat.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fulkaya <fulkaya@student.42kocaeli.com.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 15:53:15 by fulkaya           #+#    #+#             */
/*   Updated: 2026/03/30 18:22:26 by fulkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	ft_putchar(int c)
{
	return (write(2, &c, 1));
}

int	ft_putstr(char *str)
{
	int	len;

	len = 0;
	if (!str)
		str = "(null)";
	while (str[len])
		len++;
	return (write(2, str, len));
}

int	ft_putnbr(int n)
{
	int	len;

	len = 0;
	if (n == -2147483648)
		return (ft_putstr("-2147483648"));
	if (n < 0)
	{
		len += ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
		len += ft_putnbr(n / 10);
	if (len < 0)
		return (-1);
	len += ft_putchar((n % 10) + '0');
	if (len < 0)
		return (-1);
	return (len);
}

void	ft_percentage(double f)
{
	int	two;
	int	four;

	f = f * 100;
	two = f;
	ft_putnbr(two);
	write(2, ".", 1);
	f = f * 100;
	four = f;
	four = four - two * 100;
	if (four < 10)
		write(2, "0", 1);
	ft_putnbr(four);
	ft_printf("%%");
}
