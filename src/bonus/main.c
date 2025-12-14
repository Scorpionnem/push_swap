/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 13:35:08 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 15:04:30 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stacks.h"
#include "parser.h"
#include "stacks.h"
#include "get_next_line.h"
#include "mooves_bonus.h"

int	is_sorted(t_stack *stack)
{
	while (stack->next)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	do_move(char *input, t_stack **stack_a, t_stack **stack_b)
{
	if (!ft_strncmp(input, "ra\n", sizeof("ra\n")))
		rotate(stack_a, NULL);
	else if (!ft_strncmp(input, "rra\n", sizeof("rra\n")))
		reverse_rotate(stack_a, NULL);
	else if (!ft_strncmp(input, "rb\n", sizeof("rb\n")))
		rotate(stack_b, NULL);
	else if (!ft_strncmp(input, "rrb\n", sizeof("rrb\n")))
		reverse_rotate(stack_b, NULL);
	else if (!ft_strncmp(input, "rr\n", sizeof("rr\n")))
		rotate_both(stack_a, stack_b);
	else if (!ft_strncmp(input, "rrr\n", sizeof("rrr\n")))
		reverse_rotate_both(stack_a, stack_b);
	else if (!ft_strncmp(input, "pa\n", sizeof("pa\n")))
		push(stack_b, stack_a, NULL);
	else if (!ft_strncmp(input, "pb\n", sizeof("pb\n")))
		push(stack_a, stack_b, NULL);
	else if (!ft_strncmp(input, "sa\n", sizeof("sa\n")))
		swap(stack_a, NULL);
	else if (!ft_strncmp(input, "sb\n", sizeof("sb\n")))
		swap(stack_b, NULL);
	else if (!ft_strncmp(input, "ss\n", sizeof("ss\n")))
		swap_both(stack_a, stack_b);
	else
		return (0);
	return (1);
}

t_mooves	*read_input(t_mooves *mooves, t_mooves *newmoove)
{
	char		*input;
	int			has_gnl_failed;

	input = get_next_line(0, &has_gnl_failed);
	if (!input || has_gnl_failed)
		return (NULL);
	mooves = mooves_new(input);
	if (!mooves)
		free(input);
	if (!mooves)
		return (NULL);
	while (1)
	{
		input = get_next_line(0, &has_gnl_failed);
		if (!input || has_gnl_failed)
			break ;
		newmoove = mooves_new(input);
		if (!newmoove)
		{
			mooves_clear(&mooves);
			return (NULL);
		}
		mv_add_back(&mooves, newmoove);
	}
	return (mooves);
}

int	exec_mooves(t_mooves *mooves, t_stack **stack_a, t_stack **stack_b)
{
	t_mooves	*tmp;

	tmp = mooves;
	while (tmp)
	{
		if (!do_move(tmp->input, stack_a, stack_b))
		{
			ft_putendl_fd("Error", 2);
			return (0);
		}
		tmp = tmp->next;
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	t_mooves	*mooves;

	stack_b = NULL;
	if (ac <= 1)
		return (1);
	stack_a = parse_args(av);
	if (!stack_a)
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	mooves = read_input(NULL, NULL);
	if (mooves && !exec_mooves(mooves, &stack_a, &stack_b))
		;
	else if (!is_sorted(stack_a) || stack_size(stack_b) != 0)
		ft_putendl_fd("KO", 1);
	else
		ft_putendl_fd("OK", 1);
	mooves_clear(&mooves);
	stack_clear(&stack_a);
	stack_clear(&stack_b);
}
