/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 18:32:44 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/20 18:33:07 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_upper(char c)
{
	int	i;

	if (c <= 'Z' && c >= 'A')
		i = 1;
	else
		i = 0;
	return (i);
}

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (is_upper(str[i]) == 1)
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}
/*
#include <unistd.h>
int	main(void)
{
	char str2[] = "ThisIsAGoodString34433;";
	char *response;
	response = ft_strlowcase(&str2[0]);
	int i = 0;
	while(response[i] != '\0')
	{	
		write(1, &response[i], 1);
		i++;
	}
}
*/
