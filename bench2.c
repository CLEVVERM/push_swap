/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   bench2.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: msotnych <msotnych@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/30 17:04:34 by msotnych      #+#    #+#                 */
/*   Updated: 2026/11/30 18:01:20 by msotnych      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_data *data)
{
	ft_putstr_fd("[bench] ", 2);
	print_disorder(data);
	ft_putstr_fd("[bench] ", 2);
	print_strategy(data);
	ft_putstr_fd("[bench] ", 2);
	print_total_ops(data);
	print_ops1(data);
	print_ops2(data);
}
