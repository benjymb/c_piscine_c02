/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 14:34:23 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/18 17:04:43 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	size;

	size = 0;
	while (*src != '\0')
	{
		*dest = *src;
		src++;
		dest++;
	}
	*dest = '\0';
	dest = dest - size;
	return (dest);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "This is";
	char str2[] = "This is the old string";
	ft_strcpy(&str2[0], &str1[0]);
	char out = ' ';
	int i = 0;
	while (out != '\0')
	{
		out = str2[i];
		write(1, &out, 1);
		i++;
	} 
}
*/
