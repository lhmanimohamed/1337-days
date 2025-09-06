/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imansar <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 23:07:51 by imansar           #+#    #+#             */
/*   Updated: 2025/09/02 21:21:09 by imansar          ###   ########.fr       */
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
