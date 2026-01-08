/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 18:07:36 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol_bonus.h"

int	key_input(int keycode, t_data *data)
{
	if (keycode == XK_Escape || keycode == XK_F8)
		on_escape_pressed(data);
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
	else if (keycode == XK_KP_Multiply)
		switch_colour(data, 1);
	else if (keycode == XK_KP_Divide)
		switch_colour(data, -1);
	return (keycode);
}

void	on_escape_pressed(t_data *data)
{
	mlx_loop_end(data->mlx);
}

void	on_plus_pressed(t_data *data)
{
	data->precision += 1;
	draw_fractal(data);
}

void	on_minus_pressed(t_data *data)
{
	data->precision -= 1;
	draw_fractal(data);
}

void	switch_colour(t_data *data, int index_shift)
{
	const int	colour_count = 9;
	int			colours[] = {
		BLACK, AQUA, BLAZE, FUSCHIA, LIME, PINK, PURPLE, REGAL_BLUE, SCARLET
	};

	if (index_shift == 1)
		data->colour_index = (data->colour_index + 1) % colour_count;
	else
		data->colour_index = (data->colour_index - 1 + colour_count) % colour_count;
	data->colour_shift = colours[data->colour_index];
	draw_fractal(data);
}
