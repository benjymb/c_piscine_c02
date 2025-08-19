/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:08:16 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/19 18:07:49 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	int	i;

	i = 0;
	while (i <= n - 1 && *src != '\0')
	{
		*dest = *src;
		src++;
		dest++;
		i++;
	}
	while (*dest != '\0')
	{
		*dest = '\0';
		dest++;
		i++;
	}
	dest = dest - i;
	return (dest);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "01234567";
	char str2[] = "This is the old string";
	ft_strncpy(&str2[0], &str1[0], 20);
	char out = ' ';
	int i = 0;
	while (out != '\0')
	{
		out = str2[i];
		write(1, &out, 1);
		i++;
	} 
}*/
