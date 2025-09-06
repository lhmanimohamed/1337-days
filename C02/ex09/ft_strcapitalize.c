/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 22:35:43 by mehmanen          #+#    #+#             */
/*   Updated: 2025/08/24 01:46:42 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_lower(char *str)
{
	char	*start;

	start = str;
	while (*str)
	{
		if (*str >= 'A' && *str <= 'Z')
		{
			*str = *str +32;
		}
		str++;
	}
	return (start);
}

char	*ft_strcapitalize(char *str)
{
	int		key;
	char	*start;

	start = str;
	key = 1;
	ft_lower(str);
	while (*str)
	{
		if ((*str >= 'a' && *str <= 'z') || (*str >= '0' && *str <= '9'))
		{
			if ((*str <= 'z' && *str >= 'a') && key == 1)
			{
				*str = *str - 32;
			}
			key = 0;
		}
		else
			key = 1;
		str++;
	}
	return (start);
}
