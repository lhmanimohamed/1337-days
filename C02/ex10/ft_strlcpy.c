/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 22:50:07 by mehmanen          #+#    #+#             */
/*   Updated: 2025/08/24 01:59:12 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	len;
	char			*start;

	start = src;
	len = 0;
	while (*src)
	{
		len++;
		src++;
	}
	src = start;
	if (size > 0)
	{
		while (*src && size > 1)
		{
			*dest = *src;
			src++;
			dest++;
			size--;
		}
		*dest = '\0';
	}
	return (len);
}
