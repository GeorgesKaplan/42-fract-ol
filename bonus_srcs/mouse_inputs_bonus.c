/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_inputs_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:07:46 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 12:49:22 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

int	mouse_input(int mouse_button, int x, int y, t_data *data)
{
	if (mouse_button == Button4)
		local_zoom(data, x, y, 1.0 / (1.0 + ZOOM_FACTOR));
	if (mouse_button == Button5)
		local_zoom(data, x, y, 1.0 + ZOOM_FACTOR);
	return (mouse_button);
}

int	mouse_press(int button, int x, int y, t_data *d)
{
	if (button == Button1)
	{
		d->is_dragging = 1;
		d->last_x = x;
		d->last_y = y;
	}
	return (button);
}

int	mouse_release(int button, int x, int y, t_data *d)
{
	(void)x;
	(void)y;
	if (button == Button1)
		d->is_dragging = 0;
	return (button);
}

int	mouse_move(int x, int y, t_data *data)
{
	double	dx;
	double	dy;

	if (!data->is_dragging || data->is_animating)
		return (0);
	dx = (x - data->last_x);
	dy = (y - data->last_y);
	data->x_shift -= dx * (4.0 / WIN_X) * data->scale;
	data->y_shift += dy * (4.0 / WIN_Y) * data->scale;
	data->last_x = x;
	data->last_y = y;
	draw_fractal(data);
	return (0);
}
