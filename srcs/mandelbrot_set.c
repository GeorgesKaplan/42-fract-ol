/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot_set.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:20:19 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 12:59:18 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

// static void	_calc_mandelbrot(t_data *data, int *i, double *tmp)
// {
// 	while (*i < data->precision)
// 	{
// 		*tmp = data->z_real * data->z_real - data->z_imaginary
// 			* data->z_imaginary + data->c_real;
// 		data->z_imaginary = 2.0 * data->z_real
// 			* data->z_imaginary + data->c_imaginary;
// 		data->z_real = *tmp;
// 		if (data->z_real * data->z_real + data->z_imaginary
// 			* data->z_imaginary >= __DBL_MAX__)
// 			break ;
// 		*i += 1;
// 	}
// }

// void	calc_mandelbrot(t_data *data)
// {
// 	int		i;
// 	double	tmp;

// 	i = 0;
// 	data->z_real = 0;
// 	data->z_imaginary = 0;
// 	data->c_real = (data->pos_x / data->scale) + data->x_shift;
// 	data->c_imaginary = (data->pos_y / data->scale) + data->y_shift;
// 	_calc_mandelbrot(data, &i, &tmp);
// 	if (i == data->precision)
// 		set_pixel_color(data, data->pos_x, data->pos_y, BLACK);
// 	else
// 		set_pixel_color(data, data->pos_x, data->pos_y,
// 			(data->color * PSYCH_FACTOR) * i);
// }

void	calc_mandelbrot(t_data *data)
{
	int			i;
	t_complex	z;

	z.r = (lerp(data->pos_x, -2, +2, 0, WIN_X) * data->scale) + data->x_shift;
	z.i = (lerp(data->pos_y, +2, -2, 0, WIN_X) * data->scale) + data->y_shift;
	data->c = z;

	i = 0;
	while (i < data->precision)
	{
		z = add(square(z), data->c);

		if ((z.r * z.r) + (z.i * z.i) > LIMIT)
		{
			data->color = lerp(i, BLACK, WHITE, 0, data->precision);
			set_pixel_color(data, data->pos_x, data->pos_y, data->color);
			return ;
		}
		i++;
	}
	set_pixel_color(data, data->pos_x, data->pos_y, WHITE);
}

void	draw_mandelbrot(t_data *data)
{
	data->pos_x = 0;
	data->pos_y = 0;
	while (data->pos_x < WIN_X)
	{
		while (data->pos_y < WIN_Y)
		{
			calc_mandelbrot(data);
			data->pos_y++;
		}
		data->pos_x++;
		data->pos_y = 0;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}
