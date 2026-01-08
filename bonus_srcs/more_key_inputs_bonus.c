/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   more_key_inputs_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 13:51:23 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 21:49:35 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

void	on_up_pressed(t_data *data)
{
	data->y_shift += (PLANE_SHIFT * data->scale);
	draw_fractal(data);
}

void	on_down_pressed(t_data *data)
{
	data->y_shift -= (PLANE_SHIFT * data->scale);
	draw_fractal(data);
}

void	on_right_pressed(t_data *data)
{
	data->x_shift += (PLANE_SHIFT * data->scale);
	draw_fractal(data);
}

void	on_left_pressed(t_data *data)
{
	data->x_shift -= (PLANE_SHIFT * data->scale);
	draw_fractal(data);
}

void	on_space_pressed(t_data *data)
{
	if (data->is_animating)
		data->is_animating = 0;
	else
		data->is_animating = 1;
	animate_julia(data);
}
