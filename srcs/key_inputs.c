/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 11:35:31 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"


int	key_input(int keycode, t_data *data)
{
	if (keycode == XK_Escape)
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

	else if (keycode == XK_f)
		ft_printf("Fullscreen\n");

	return (keycode);
}

void	on_escape_pressed(t_data *data)
{
	// ft_printf("Pressed key = Esc\n");
	// ft_printf("%p, %p, %p", data->mlx, data->win, data->img);

	mlx_loop_end(data->mlx);
}

void	on_plus_pressed(t_data *data)
{
	(void)data;
	ft_printf("Increase precision\n");
}

void	on_minus_pressed(t_data *data)
{
	(void)data;
	ft_printf("Decrease precision\n");
}

void	on_up_pressed(t_data *data)
{
	(void)data;
	ft_printf("Moving up\n");
}

void	on_down_pressed(t_data *data)
{
	(void)data;
	ft_printf("Moving down\n");
}


void	on_right_pressed(t_data *data)
{
	(void)data;
	ft_printf("Moving right\n");
}


void	on_left_pressed(t_data *data)
{
	(void)data;
	ft_printf("Moving left\n");
}

