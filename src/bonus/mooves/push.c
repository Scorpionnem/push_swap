/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:53:30 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:15:35 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"
#include "libft.h"

//Goes from stack1 to stack2
//@param stack1 Origin
//@param stack2 Destination
int	push(t_stack **stack1, t_stack **stack2, char *print)
{
	t_stack	*tmp;

	if (!stack1 || !*stack1)
		return (0);
	tmp = *stack1;
	*stack1 = (*stack1)->next;
	tmp->next = *stack2;
	*stack2 = tmp;
	if (print)
		ft_putendl_fd(print, 1);
	return (1);
}
