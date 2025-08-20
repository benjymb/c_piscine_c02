/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:34:48 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/20 15:18:32 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_numeric(char c)
{
	int	i;

	if (c >= '0' && c <= '9')
		i = 1;
	else
		i = 0;
	return (i);
}

int	ft_str_is_numeric(char *str)
{
	int	response;
	int	i;

	i = 0;
	response = 1;
	while (str[i] != '\0' && response == 1)
	{
		response = is_numeric(str[i]);
		i++;
	}
	return (response);
}
/*
#include <unistd.h>
int	main(void)
{
	char str1[] = "A1221";
	char str2[] = "01235582";
	int	response = 0;
	response = ft_str_is_numeric(&str1[0]);
	char out;
	out = response + '0';
	response = ft_str_is_numeric(&str2[0]);
	write(1, &out, 1);
	out = response + '0';
	write(1, &out, 1);
}
*/
