/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 12:38:04 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:22:12 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "limits.h"
#include "stdlib.h"

int	safe_atoi(const char *format, int *check)
{
	long int	sign;
	long int	res;

	*check = 1;
	while (*format && *format == ' ')
		format++;
	sign = 1 - (*format == '-') * 2;
	format += (*format == '-' || *format == '+');
	res = 0;
	if (!*format)
	{
		*check = 0;
		return (0);
	}
	while (*format && *format >= '0' && *format <= '9')
	{
		res = res * 10 + (*format++ - '0');
		if (res < 0 || (res * sign < INT_MIN) || (res * sign > INT_MAX))
			*check = 0;
	}
	*check = *check && !*format;
	return (res * sign);
}

void	free_split(char **av)
{
	int	i;

	i = 0;
	while (av[i])
		free(av[i++]);
	free(av);
}
