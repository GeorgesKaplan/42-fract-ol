/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:44:39 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/07 12:45:20 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	place_pixel(t_data *data, int x, int y, int color)
{
	int	offset;

	offset = (x * (data->pixel_bits / 8)) + (y * data->line_bytes);
	*(unsigned int *)(data->pixels + offset) = color;
}

void	draw_fractal(t_data *data)
{
	// if (ft_strncmp(data->set, "julia", 5) == 0)
	// 	// print_data(data);
	if (ft_strncmp(data->set, "mandelbrot", 10) == 0)
		draw_mandelbrot(data);
}

