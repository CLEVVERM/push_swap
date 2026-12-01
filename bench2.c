/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   bench2.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: msotnych <msotnych@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/30 17:04:34 by msotnych      #+#    #+#                 */
/*   Updated: 2026/12/01 15:05:25 by msotnych      ########   odam.nl         */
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

int	total_ops_counter(t_data *data)
{
	int	sum;
	int	sum2;
	int	sum3;

	sum = data->pa_c + data->pb_c + data->sa_c + data-> sb_c + data->ss_c;
	sum2 = sum + data->ra_c + data->rb_c + data->rr_c;
	sum3 = sum2 + data->rra_c + data->rrb_c + data->rrr_c;
	return (sum3);
}
