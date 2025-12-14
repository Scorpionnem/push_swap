/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mooves_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:42:57 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 15:02:38 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MOOVES_BONUS_H
# define MOOVES_BONUS_H

# include "stacks.h"

typedef struct s_mooves
{
	char			*input;
	struct s_mooves	*next;
}	t_mooves;

int			push(t_stack **stack1, t_stack **stack2, char *print);
int			reverse_rotate(t_stack **stack, char *print);
int			reverse_rotate_both(t_stack **stack_a, t_stack **stack_b);
int			rotate(t_stack **stack, char *print);
int			rotate_both(t_stack **stack_a, t_stack **stack_b);
int			swap(t_stack **stack, char *print);
int			swap_both(t_stack **stack_a, t_stack **stack_b);

void		mv_add_back(t_mooves **lst, t_mooves *new);
t_mooves	*mv_mooves_last(t_mooves *lst);
t_mooves	*mooves_new(char *input);
void		mooves_clear(t_mooves **lst);

#endif