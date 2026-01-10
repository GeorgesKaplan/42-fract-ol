/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/10 14:43:55 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

int	key_input(int keycode, t_data *data)
{
	if (keycode == XK_Escape || keycode == XK_F8)
		on_escape_pressed(data);
	else if (keycode == XK_Return || keycode == XK_KP_Enter)
		on_enter_pressed(data);
	else if (keycode == XK_equal || keycode == XK_KP_Add)
		on_plus_pressed(data);
	else if (keycode == XK_minus || keycode == XK_KP_Subtract)
		on_minus_pressed(data);
	else if (keycode == XK_Up || keycode == XK_KP_Up)
		on_up_pressed(data);
	else if (keycode == XK_Down || keycode == XK_KP_Down)
		on_down_pressed(data);
	else if (keycode == XK_Right || keycode == XK_KP_Right)
		on_right_pressed(data);
	else if (keycode == XK_Left || keycode == XK_KP_Left)
		on_left_pressed(data);
	else if (keycode == XK_KP_Multiply || keycode == XK_8)
		switch_colour(data, 1);
	else if (keycode == XK_KP_Divide || keycode == XK_slash)
		switch_colour(data, -1);
	else if (keycode == XK_space)
		on_space_pressed(data);
	return (keycode);
}

int	on_escape_pressed(t_data *data)
{
	mlx_loop_end(data->mlx);
	return (0);
}

void	on_enter_pressed(t_data *data)
{
	display_instructions(data);
}

void	on_plus_pressed(t_data *data)
{
	data->precision += 1;
	draw_fractal(data);
}

void	on_minus_pressed(t_data *data)
{
	if (data->precision > 1)
		data->precision -= 1;
	draw_fractal(data);
}
