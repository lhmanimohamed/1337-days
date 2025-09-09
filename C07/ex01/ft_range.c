/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:11:27 by mehmanen          #+#    #+#             */
/*   Updated: 2025/09/09 17:45:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	j;
	int	i;
	int	*start;
	int	*p;

	i = max - min;
	if (min >= max)
		return (NULL);
	p = (int *) malloc(sizeof(int) * i);
	if (p == NULL)
		return (NULL);
	start = p;
	i = min;
	j = 0;
	while (i < max)
	{
		p[j] = i;
		j++;
		i++;
	}
	return (start);
}
