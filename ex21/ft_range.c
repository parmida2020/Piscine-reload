/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppourraj <ppourraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 16:22:02 by ppourraj          #+#    #+#             */
/*   Updated: 2026/04/07 11:40:31 by ppourraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	size;
	int	*array;
	int	i;

	if (min >= max)
		return (NULL);
	else
	{
		size = max - min;
		array = malloc(sizeof(int) * size);
		if (array == NULL)
			return (NULL);
		i = 0;
		while (i < size)
		{
			array[i] = min + i;
			i++;
		}
		return (array);
	}
}
