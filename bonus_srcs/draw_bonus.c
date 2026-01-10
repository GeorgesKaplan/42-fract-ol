/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:44:39 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/10 12:03:21 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

void	switch_colour(t_data *data, int index_shift)
{
	const int	colour_count = 9;
	const int	colours[] = {
		BLACK, AQUA, BLAZE, FUSCHIA, LIME, PINK, PURPLE, REGAL_BLUE, SCARLET
	};

	if (index_shift == 1)
		data->colour_index = (data->colour_index + 1) % colour_count;
	else
		data->colour_index = (data->colour_index - 1 + colour_count)
			% colour_count;
	data->colour_shift = colours[data->colour_index];
	draw_fractal(data);
}

void	set_pixel_colour(t_data *data, int x, int y, int colour)
{
	int	offset;

	offset = (x * (data->pixel_bits / 8)) + (y * data->line_bytes);
	*(unsigned int *)(data->pixels_buffer + offset) = colour;
}

void	calc_fractal(t_data *data)
{
	int			i;
	t_complex	tri;

	data->z.r = (lerp(data->pos_x, -2, +2, WIN_X) * data->scale)
		+ data->x_shift;
	data->z.i = (lerp(data->pos_y, +2, -2, WIN_X) * data->scale)
		+ data->y_shift;
	if (ft_strncmp(data->set, "mandelbrot", 10) == 0
		|| ft_strncmp(data->set, "tricorn", 7) == 0)
		data->c = data->z;
	i = 0;
	while (i++ < data->precision)
	{
		tri = data->z;
		if (ft_strncmp(data->set, "tricorn", 7) == 0)
			tri.i = -tri.i;
		data->z = add(square(tri), data->c);
		if ((data->z.r * data->z.r) + (data->z.i * data->z.i) > LIMIT)
		{
			data->colour = lerp(i, data->colour_shift, WHITE, data->precision);
			set_pixel_colour(data, data->pos_x, data->pos_y, data->colour);
			return ;
		}
	}
	set_pixel_colour(data, data->pos_x, data->pos_y, WHITE);
}

void	draw_fractal(t_data *data)
{
	data->pos_x = 0;
	data->pos_y = 0;
	while (data->pos_x < WIN_X)
	{
		while (data->pos_y < WIN_Y)
		{
			calc_fractal(data);
			data->pos_y++;
		}
		data->pos_x++;
		data->pos_y = 0;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

int	animate_julia(t_data *data)
{
	static struct timeval	start;
	struct timeval			now;
	double					delta;

	if (start.tv_sec == 0)
		gettimeofday(&start, NULL);
	gettimeofday(&now, NULL);
	delta = (now.tv_sec - start.tv_sec)
		+ (now.tv_usec - start.tv_usec) / 1e6;
	if (delta < 1.0 / 60.0)
		return (0);
	if (ft_strncmp(data->set, "julia", 5) == 0 && data->is_animating)
	{
		data->c.r = data->input.r * cos(delta);
		data->c.i = data->input.i * sin(delta);
		draw_fractal(data);
	}
	return (0);
}
