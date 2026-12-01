/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   operations2.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: msotnych <msotnych@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/11 15:37:28 by msotnych      #+#    #+#                 */
/*   Updated: 2026/12/01 15:04:35 by msotnych      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *data)
{
	if (data->a.size < 2)
		return ;
	rotate(&data->a);
	data->ra_c++;
	print_ops_fd("ra\n");
}

void	rb(t_data *data)
{
	if (data->b.size < 2)
		return ;
	rotate(&data->b);
	data->rb_c++;
	print_ops_fd("rb\n");
}

void	rr(t_data *data)
{
	if (data->a.size < 2 && data->b.size < 2)
		return ;
	rotate(&data->a);
	rotate(&data->b);
	data->rr_c++;
	print_ops_fd("rr\n");
}

void	rra(t_data *data)
{
	if (data->a.size < 2)
		return ;
	rrotate(&data->a);
	data->rra_c++;
	print_ops_fd("rra\n");
}

void	rrb(t_data *data)
{
	if (data->b.size < 2)
		return ;
	rrotate(&data->b);
	data->rrb_c++;
	print_ops_fd("rrb\n");
}
