/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_last.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/12 10:59:38 by mbatty            #+#    #+#             */
/*   Updated: 2025/04/30 11:50:16 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"

t_stack	*stack_last(t_stack *lst)
{
	int	count;

	count = stack_size(lst);
	while (count > 1)
	{
		lst = lst->next;
		count--;
	}
	return (lst);
}
