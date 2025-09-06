/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <mehmanen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 14:40:01 by mehmanen          #+#    #+#             */
/*   Updated: 2025/09/01 15:05:48 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	origin;
	int	i;

	origin = nb;
	i = 0;
	if (nb == 0 || nb < 0)
	{
		return (0);
	}
	if (nb == 1)
	{
		return (1);
	}
	while (i <= nb)
	{
		if (i * i == origin)
		{
			return (i);
		}
		i++;
	}
	return (0);
}
