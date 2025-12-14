/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 12:27:26 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:15:44 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser.h"
#include "libft.h"
#include "stacks.h"
#include "utils.h"

int	parse_numbers(char **args)
{
	int	i;
	int	j;
	int	check;

	i = 0;
	while (args[i])
	{
		safe_atoi(args[i], &check);
		if (!check)
			return (0);
		i++;
	}
	i = -1;
	while (args[++i])
	{
		j = -1;
		while (args[++j])
			if (i != j && ft_atoi(args[i]) == ft_atoi(args[j]))
				return (0);
	}
	return (1);
}

t_stack	*fill_stack(char **args)
{
	int		i;
	t_stack	*res;
	t_stack	*tmp;

	i = 1;
	res = stack_new(ft_atoi(args[0]), -1);
	if (!res)
	{
		free_split(args);
		return (NULL);
	}
	while (args[i])
	{
		tmp = stack_new(ft_atoi(args[i]), -1);
		if (!tmp)
		{
			stack_clear(&res);
			free_split(args);
			return (NULL);
		}
		add_back(&res, tmp);
		i++;
	}
	free_split(args);
	return (res);
}

t_stack	*parse_args(char **av)
{
	char	*args;
	char	**split;

	args = merge_args(av);
	if (!args)
		return (NULL);
	split = ft_split(args, ' ');
	if (!split)
	{
		free(args);
		return (NULL);
	}
	free(args);
	if (!parse_numbers(split))
	{
		free_split(split);
		return (NULL);
	}
	return (fill_stack(split));
}
