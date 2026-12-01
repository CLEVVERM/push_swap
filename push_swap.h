/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: msotnych <msotnych@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/03 14:36:02 by msotnych      #+#    #+#                 */
/*   Updated: 2026/12/01 15:04:15 by msotnych      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "Libft/libft.h"
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*next;
	struct s_node	*prew;
}	t_node;

typedef struct s_group
{
	t_node	*top;
	int		size;
	t_node	*bottom;
}	t_group;

typedef struct s_data
{
	char	*hardnes;
	t_group	a;
	t_group	b;
	double	disorder;
	int		sa_c;
	int		sb_c;
	int		ss_c;
	int		pa_c;
	int		pb_c;
	int		ra_c;
	int		rb_c;
	int		rr_c;
	int		rra_c;
	int		rrb_c;
	int		rrr_c;
	int		strategy;
	int		bench;
}	t_data;

void	print_ops2(t_data *data);
void	print_ops1(t_data *data);
void	print_disorder(t_data *data);
void	print_strategy(t_data *data);
void	print_total_ops(t_data *data);
void	print_bench(t_data *data);
void	free_split(char **split);
int		total_ops_counter(t_data *data);
void	sort_four_five(t_data *data);
void	sort_three(t_data *data);
void	radix_sort(t_data *data);
void	manager_of_strategy(t_data *data);
void	sort_b(t_data *data);
void	bucket_sort(t_data *data);
void	selection_sort(t_data *data);
void	index_for_sorting(t_group *group);
int		sorted(t_group *group);
int		add_num(char *str, t_data *data);
int		compere_flags(char *flag, t_data *data);
int		check_duplicates(t_group *group);
int		pars(int argc, char *argv[], t_data *data);
int		str_to_num(int *numb, char *str);
t_node	*new_one(int data);
void	free_group(t_group *group);
void	add_bottom(t_group *group, t_node *node);
void	free_both(t_group *a, t_group *b);
void	print_ops_fd(char *ops);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);
void	swap(t_group *group);
void	rotate(t_group *group);
void	push_to_other(t_group *a, t_group *b);
void	rrotate(t_group *group);
double	better_dissorder(t_group *a);
#endif