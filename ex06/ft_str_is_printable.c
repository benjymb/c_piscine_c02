/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 15:49:37 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/20 16:51:06 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_printable(char c)
{
	int	i;

	if (c <= 126 && c >= 20)
		i = 1;
	else
		i = 0;
	return (i);
}

int	ft_str_is_printable(char *str)
{
	int	response;
	int	i;

	i = 0;
	response = 1;
	while (str[i] != '\0' && response == 1)
	{
		response = is_printable(str[i]);
		i++;
	}
	return (response);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "";
	char str2[] = "ThisIsAGoo dString";
	int	response = 0;
	response = ft_str_is_printable(&str1[0]);
	char out;
	out = response + '0';
	response = ft_str_is_printable(&str2[0]);
	write(1, &out, 1);
	out = response + '0';
	write(1, &out, 1);
}
*/
