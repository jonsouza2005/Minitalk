/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlima-de <jlima-de@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 18:09:12 by jlima-de          #+#    #+#             */
/*   Updated: 2025/05/13 18:09:16 by jlima-de         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdio.h>
# include <string.h>
# include <stdarg.h>

# define DEX "0123456789"
# define HEX_MIN "0123456789abcdef"
# define HEX_MAX "0123456789ABCDEF"

typedef unsigned long long	t_ull;

int	ft_printf(const char *str, ...);

#endif