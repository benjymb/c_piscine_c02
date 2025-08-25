/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:08:16 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/25 18:47:02 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i <= n - 1 && *src != '\0')
	{
		*dest = *src;
		src++;
		dest++;
		i++;
	}
	while (i < n)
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
int	main(int argc, char ** argv)
{
	argc = 2;
	char *str1 = argv[1];
	char *str2 = argv[2];
	char *str3;
	str3 = ft_strncpy(str2, str1, 20);
	char out = ' ';
	int i = 0;
	while (i != 20)
	{
		out = str3[i];
		write(1, &out, 1);
		i++;
	} 
}
*/
