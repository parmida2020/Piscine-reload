/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppourraj <ppourraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 16:22:00 by ppourraj          #+#    #+#             */
/*   Updated: 2026/04/07 11:33:30 by ppourraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*dup;

	dup = malloc((ft_strlen(src) + 1));
	if (dup == NULL)
		return (NULL);
	return (ft_strcpy(dup, src));
}

//#include <stdio.h>
//int main()
//{
//    char source[] = "HELLO WORLD !!!!\n";
//    char *dest = ft_strdup(source);
//    printf("%s", dest);
//}