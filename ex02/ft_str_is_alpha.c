/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:26:26 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/19 18:47:09 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	response;
	int i;

	i = 0;
	response = 0;
	while (str[i] != '\0' && response == 0)
	{
		if (str[i] < 91 && str[i] > 65)
			response = 1;
		i++;
	}
	return (response);
}
#include <unistd.h>
int	main(void)
{
	char str1[] = "01234567";
	char str2[] = "This is the old string";
	int	response = 0;
	response = ft_str_is_alpha(&str1[0]);
	char out;
	out = response + '0';
	write(1, &out, 1);
}
