/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   better_zoom_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 11:16:41 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 11:36:13 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

double	x_to_r(t_data *data, int x)
{
	return (lerp(x, -2, 2, WIN_X) * data->scale + data->x_shift);
}

double	y_to_i(t_data *data, int y)
{
	return (lerp(y, 2, -2, WIN_Y) * data->scale + data->y_shift);
}

void	local_zoom(t_data *data, int x, int y, double zoom_factor)
{
	double old_r;
	double old_i;
	double new_r;
	double new_i;

	old_r = x_to_r(data, x);
	old_i = y_to_i(data, y);
	data->scale *= zoom_factor;
	new_r = x_to_r(data, x);
	new_i = y_to_i(data, y);
	data->x_shift += old_r - new_r;
	data->y_shift += old_i - new_i;
	draw_fractal(data);
}
