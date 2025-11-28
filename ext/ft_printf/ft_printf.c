/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlima-de <jlima-de@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 15:21:06 by jlima-de          #+#    #+#             */
/*   Updated: 2025/09/23 22:37:33 by jlima-de         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	base_convert(t_ull nb, char *base, t_ull lenbase)
{
	int	count;

	count = 1;
	if (nb >= lenbase)
		count += base_convert(nb / lenbase, base, lenbase);
	write(1, &base[nb % lenbase], 1);
	return (count);
}

static int	ft_putnbr(long nb)
{
	long	count;
	char	nbr;

	count = 0;
	if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	nbr = nb % 10 + '0';
	count += write(1, &nbr, 1);
	return (count);
}

static int	ft_putstr(char *str)
{
	long	count;

	count = 0;
	if (str == NULL)
		return (write(1, "(null)", 6));
	while (*str)
	{
		count += write(1, str, 1);
		str++;
	}
	return (count);
}

static int	ft_conditions(char *str, va_list arg)
{
	t_ull	n;

	if (*str == 'c')
	{
		n = va_arg(arg, int);
		return (write(1, &n, 1));
	}
	if (*str == 's')
		return (ft_putstr(va_arg(arg, char *)));
	if (*str == 'd' || *str == 'i')
		return (ft_putnbr(va_arg(arg, int)));
	if (*str == 'u')
		return (base_convert(va_arg(arg, unsigned int), DEX, 10));
	if (*str == 'x')
		return (base_convert(va_arg(arg, unsigned int), HEX_MIN, 16));
	if (*str == 'X')
		return (base_convert(va_arg(arg, unsigned int), HEX_MAX, 16));
	if (*str == 'p')
	{
		n = va_arg(arg, unsigned long);
		if (!n)
			return (ft_putstr("(nil)"));
		return (write(1, "0x", 2) + base_convert(n, HEX_MIN, 16));
	}
	return (write(1, "%", 1));
}

int	ft_printf(const char *str, ...)
{
	long		count;
	va_list		arg;

	count = 0;
	if (!str)
		return (-1);
	va_start(arg, str);
	while (*str)
	{
		if (*str == '%' && str++)
		{
			count += ft_conditions((char *)str, arg);
			str++;
		}
		else
			count += write(1, str++, 1);
	}
	va_end(arg);
	return (count);
}
