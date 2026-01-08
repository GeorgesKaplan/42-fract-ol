/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_processing_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 15:28:29 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 20:57:22 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

int	validate_input(int ac, char *av[])
{
	if (ac < 2)
	{
		print_instructions();
		return (0);
	}
	else if ((ft_strncmp(av[1], "mandelbrot", 10) == 0
			|| ft_strncmp(av[1], "tricorn", 7) == 0) && ac == 2)
		return (1);
	else if (ft_strncmp(av[1], "julia", 5) == 0 && ac == 4)
	{
		if (!is_number(av[2]))
			return (0);
		if (!is_number(av[3]))
			return (0);
		return (1);
	}
	else
	{
		print_instructions();
		return (0);
	}
}

void	parse_input(t_data *data, char *av[])
{
	data->set = av[1];
	if (ft_strncmp(data->set, "julia", 5) == 0)
	{
		data->c.r = ft_atod(av[2]);
		data->c.i = ft_atod(av[3]);
	}
	else if (ft_strncmp(data->set, "mandelbrot", 10) == 0
			|| ft_strncmp(av[1], "tricorn", 7))
	{
		data->c.r = 0;
		data->c.i = 0;
	}
}

void	print_instructions(void)
{
	ft_printf("Invalid input, please use an available set like so:\n");
	ft_printf("\t./fractol mandelbrot\n");
	ft_printf("\t./fractol julia <real factor> <imaginary factor>\n");
	// ft_printf("\tburning_ship\n");
}
