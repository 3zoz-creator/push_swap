/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:08:54 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/01 18:34:26 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	t_stats	stats;
	double	disorder;

	stats.silent = 1;
	init_stacks(&a, &b, &stats);
	if (argc < 2)
		return (0);
	if (parse_args(&a, argc, argv) == 0)
	{
		free_stack(&a);
		free_stack(&b);
		write(2, "Error\n", 6);
		return (1);
	}
	//disorder = compute_disorder(&a);
	simple_sort(&a, &b);
	//print_bench(&stats, disorder, "simple");
	free_stack(&a);
	free_stack(&b);
	return (0);
}