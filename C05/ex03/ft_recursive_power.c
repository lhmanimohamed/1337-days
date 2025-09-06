/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <mehmanen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 21:28:16 by mehmanen          #+#    #+#             */
/*   Updated: 2025/09/01 16:35:46 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	int	result;

	result = 1;
	if (nb == 0)
	{
		return (1);
	}
	if (power < 0)
	{
		return (0);
	}
	if (power >= 1)
	{
		result = nb * ft_recursive_power(nb, power - 1);
	}
	return (result);
}
