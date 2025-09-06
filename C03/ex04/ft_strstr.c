/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehmanen <mehmanen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:14:03 by mehmanen          #+#    #+#             */
/*   Updated: 2025/08/31 16:52:27 by mehmanen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
char	*ft_strstr(char *str, char *to_find)
{
	char	*to_find_temp;
	char	*str_temp;

	if (*to_find == '\0')
	{
		return (str);
	}
	while (*str)
	{
		to_find_temp = to_find;
		str_temp = str;
		while (*to_find_temp && *str_temp && (*to_find_temp == *str_temp))
		{
			str_temp++;
			to_find_temp++;
		}
		if (*to_find_temp == '\0')
		{
			return (str);
		}
		str++;
	}
	return (NULL);
}

int main()
{
	char *result = ft_strstr("helllo world","k");
	printf("%s",result);
}