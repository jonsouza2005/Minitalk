/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlima-de <jlima-de@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 17:52:25 by jlima-de          #+#    #+#             */
/*   Updated: 2025/11/28 00:06:42 by jlima-de         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	send_bit(int pid, char c)
{
	int	bit;
	int		i;
	
	i = 8;
	while (i > 0)
	{
		bit = (c >> i & 1);
		if (bit == 0)
			kill(pid, SIGUSR1);
		else if (bit == 1)
			kill(pid, SIGUSR2);
		i--;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	int		pid;
	
	i = 0;
	pid = ft_atoi(argv[1]);
	if (!argv[0])
		return 1;
	if (argc > 1)
	{
		while (argv[2][i])
		{
			send_bit(pid, argv[2][i]);
			i++;
		}
	}
}