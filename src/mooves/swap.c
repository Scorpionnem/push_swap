/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:43:31 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:00:20 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stacks.h"

void	swap(t_stack **stack, char *print)
{
	if (!(*stack) || !(*stack)->next)
		return ;
	ft_swap(&(*stack)->content, &(*stack)->next->content);
	ft_swap(&(*stack)->rank, &(*stack)->next->rank);
	if (print)
		ft_putendl_fd(print, 1);
}

void	swap_both(t_stack **stack_a, t_stack **stack_b)
{
	swap(stack_a, NULL);
	swap(stack_b, NULL);
}
