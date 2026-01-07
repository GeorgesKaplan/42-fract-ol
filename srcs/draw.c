/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:44:39 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/07 15:14:56 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	set_pixel_color(t_data *data, int x, int y, int color)
{
	int	offset;

	offset = (x * (data->pixel_bits / 8)) + (y * data->line_bytes);
	*(unsigned int *)(data->pixels_buffer + offset) = color;
}

void	draw_fractal(t_data *data)
{
	// if (ft_strncmp(data->set, "julia", 5) == 0)
	// 	// print_data(data);
	if (ft_strncmp(data->set, "mandelbrot", 10) == 0)
		draw_mandelbrot(data);
}

