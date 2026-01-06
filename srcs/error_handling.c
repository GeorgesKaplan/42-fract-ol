/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_handling.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 15:28:29 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 11:16:55 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	clear_win_struct(t_data *data)
{
	// free(data->img);
	free(data->mlx);
	// free(data->win);
	free(data);
	data = NULL;
}

int	validate_input(int ac, char *av[])
{
	if (ac < 2)
	{
		print_instructions();
		return (0);
	}
	else if ((ft_strncmp(av[1], "mandelbrot", 10) == 0 && ac == 2) ||
		(ft_strncmp(av[1], "julia", 5) == 0 && ac == 4))
		return (1);
	else
	{
		print_instructions();
		return (0);
	}
}

void	print_instructions(void)
{
	ft_printf("Invalid input, please use an available set like so:\n");
	ft_printf("\t./fractol mandelbrot\n");
	ft_printf("\t./fractol julia <real part> <imaginary part>\n");
	// ft_printf("\tburning_ship\n");
}
