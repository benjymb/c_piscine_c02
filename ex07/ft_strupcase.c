/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 16:53:59 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/20 18:18:18 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_lower(char c)
{
	int	i;

	if (c <= 'z' && c >= 'a')
		i = 1;
	else
		i = 0;
	return (i);
}

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (is_lower(str[i]) == 1)
			str[i] = str[i] - 32;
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
	response = ft_strupcase(&str2[0]);
	int i = 0;
	while(response[i] != '\0')
	{	
		write(1, &response[i], 1);
		i++;
	}
}
*/
