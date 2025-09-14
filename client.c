/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/10 00:00:00 by afantini          #+#    #+#             */
/*   Updated: 2023/12/10 18:42:23 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ft_send_bit(int pid, char c)
{
	int	bit;

	bit = -1;
	while (++bit < 8)
	{
		if ((c & (0x01 << bit)))
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		usleep(50);
	}
}

int	main(int argc, char **argv)
{
	int	pid;
	int	i;

	if (argc != 3)
	{
		write (1, "You must insert one pid number and one string\n", 45);
		return (0);
	}
	pid = ft_atoi(argv[1]);
	i = -1;
	while (argv[2][++i] != '\0')
		ft_send_bit(pid, argv[2][i]);
	ft_send_bit(pid, '\n');
	return (0);
}
