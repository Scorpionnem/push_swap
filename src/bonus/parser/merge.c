/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 12:16:04 by mbatty            #+#    #+#             */
/*   Updated: 2025/04/30 12:46:33 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	has_empty_string(char **av)
{
	int	i;

	i = 1;
	while (av[i])
	{
		if (!ft_strlen(av[i]))
			return (0);
		i++;
	}
	return (1);
}

char	*merge_args(char **av)
{
	char	*res;
	char	*tmp;
	int		i;

	i = 2;
	if (!has_empty_string(av))
		return (NULL);
	res = ft_strdup(av[1]);
	if (!res)
		return (NULL);
	while (av[i])
	{
		tmp = res;
		res = ft_strjoin(tmp, " ");
		free(tmp);
		if (!res)
			return (NULL);
		tmp = res;
		res = ft_strjoin(tmp, av[i]);
		free(tmp);
		if (!tmp)
			return (NULL);
		i++;
	}
	return (res);
}
