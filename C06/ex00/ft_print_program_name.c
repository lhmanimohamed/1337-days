/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <mehmanen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:11:27 by mehmanen          #+#    #+#             */
/*   Updated: 2025/09/03 19:15:36 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;

	if (argc < 1)
	{
		return (0);
	}
	str = argv[0];
	while (*str)
	{
		write (1, str, 1);
		str++;
	}
	write (1, "\n", 1);
	return (0);
}
