/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:26:26 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/20 14:29:42 by bmalca-b         ###   ########.fr       */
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

int	is_lower(char c)
{
	int	i;

	if (c <= 'z' && c >= 'a')
		i = 1;
	else
		i = 0;
	return (i);
}

int	ft_str_is_alpha(char *str)
{
	int	response;
	int	i;

	i = 0;
	response = 1;
	while (str[i] != '\0' && response == 1)
	{
		response = is_upper(str[i]) + is_lower(str[i]);
		i++;
	}
	return (response);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "";
	char str2[] = "ThisIsAGoodString";
	int	response = 0;
	response = ft_str_is_alpha(&str1[0]);
	char out;
	out = response + '0';
	response = ft_str_is_alpha(&str2[0]);
	write(1, &out, 1);
	out = response + '0';
	write(1, &out, 1);
}
*/
