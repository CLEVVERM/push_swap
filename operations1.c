/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   operations1.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: msotnych <msotnych@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/10 14:56:09 by msotnych      #+#    #+#                 */
/*   Updated: 2026/12/01 15:01:46 by msotnych      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data)
{
	if (data->a.size < 2)
		return ;
	swap(&data->a);
	data->sa_c++;
	print_ops_fd("sa\n");
}

void	sb(t_data *data)
{
	if (data->b.size < 2)
		return ;
	swap(&data->b);
	data->sb_c++;
	print_ops_fd("sb\n");
}

void	ss(t_data *data)
{
	if (data->a.size < 2 && data->b.size < 2)
		return ;
	swap(&data->a);
	swap(&data->b);
	data->ss_c++;
	print_ops_fd("ss\n");
}

void	pa(t_data *data)
{
	if (data->b.size < 1)
		return ;
	push_to_other(&data->b, &data->a);
	data->pa_c++;
	print_ops_fd("pa\n");
}

void	pb(t_data *data)
{
	if (data->a.size < 1)
		return ;
	push_to_other(&data->a, &data->b);
	data->pb_c++;
	print_ops_fd("pa\n");
}
