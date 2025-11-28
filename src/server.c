/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlima-de <jlima-de@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 17:54:34 by jlima-de          #+#    #+#             */
/*   Updated: 2025/11/28 00:16:07 by jlima-de         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	handler(int sig)
{
	int	i;
	int	bit;

	i = 0;
	bit = 0;
	while (i < 7)
	{
		
		i++;
	}
	printf("%d\n", bit);
}

int	main()
{
	int pid;
	pid = getpid();
	ft_printf("Process ID: %d\n", pid);
	sigaction(SIGUSR1, handler, NULL);
	sigaction(SIGUSR1, handler, NULL);
	while (1)
	{
		pause();
		continue;
	}
}