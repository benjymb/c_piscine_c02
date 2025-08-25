/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 15:36:31 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/25 12:51:57 by bmalca-b         ###   ########.fr       */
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

int	ft_str_is_uppercase(char *str)
{
	int	response;
	int	i;

	i = 0;
	response = 1;
	while (str[i] != '\0' && response == 1)
	{
		response = is_upper(str[i]);
		i++;
	}
	return (response);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "ansshhdndkedmcc";
	char str2[] = "TIAGS";
	int	response = 0;
	response = ft_str_is_uppercase(&str1[0]);
	char out;
	out = response + '0';
	response = ft_str_is_uppercase(&str2[0]);
	write(1, &out, 1);
	out = response + '0';
	write(1, &out, 1);
}
*/
