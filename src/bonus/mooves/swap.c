/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:43:31 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:12:33 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stacks.h"

int	swap(t_stack **stack, char *print)
{
	if (!(*stack) || !(*stack)->next)
		return (0);
	ft_swap(&(*stack)->content, &(*stack)->next->content);
	ft_swap(&(*stack)->rank, &(*stack)->next->rank);
	if (print)
		ft_putendl_fd(print, 1);
	return (1);
}

int	swap_both(t_stack **stack_a, t_stack **stack_b)
{
	if (!swap(stack_a, NULL))
		return (0);
	if (!swap(stack_b, NULL))
		return (0);
	return (1);
}
