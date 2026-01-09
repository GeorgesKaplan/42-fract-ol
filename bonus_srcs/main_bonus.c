/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 11:57:32 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

void	init_settings(t_data *data)
{
	data->precision = PRECISION;
	data->x_shift = 0.0;
	data->y_shift = 0.0;
	data->scale = 1.0;
	data->colour = BLACK;
	data->colour_index = 0;
	data->colour_shift = BLACK;
	data->is_animating = 0;
}

void	init_controls(t_data *data)
{
	data->is_dragging = 0;
	data->last_x = 0;
	data->last_y = 0;
}

void	init_data(t_data *data)
{
	data->mlx = mlx_init();
	if (!data->mlx)
		exit(-1);
	data->win = mlx_new_window(data->mlx, WIN_X, WIN_Y, "Fract-ol");
	if (!data->win)
	{
		free_exit(data);
		exit(-1);
	}
	data->img = mlx_new_image(data->mlx, WIN_X, WIN_Y);
	if (!data->img)
	{
		free_exit(data);
		exit(-1);
	}
	data->pixels_buffer = mlx_get_data_addr(data->img, &data->pixel_bits,
			&data->line_bytes, &data->endian);
	init_settings(data);
	init_controls(data);
}

int	main(int ac, char *av[])
{
	t_data	data;

	if (!validate_input(ac, av))
		return (-1);
	parse_input(&data, av);
	init_data(&data);
	draw_fractal(&data);
	display_instructions(&data);
	mlx_mouse_hook(data.win, mouse_input, &data);
	mlx_key_hook(data.win, key_input, &data);
	mlx_hook(data.win, ButtonPress, ButtonPressMask, mouse_press, &data);
	mlx_hook(data.win, ButtonRelease, ButtonReleaseMask, mouse_release, &data);
	mlx_hook(data.win, MotionNotify, PointerMotionMask, mouse_move, &data);
	mlx_hook(data.win, DestroyNotify,
		StructureNotifyMask, free_exit, &data);
	mlx_loop_hook(data.mlx, animate_julia, &data);
	mlx_loop(data.mlx);
	free_exit(&data);
}
