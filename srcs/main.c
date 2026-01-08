/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 10:40:25 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	print_data(t_data *data)
{
	printf("Data =\t{\n\
	DISPLAY\n\
	mlx : %p\n	win : %p\n	img : %p\n\
	\n\
	IMAGE\n\
	pixels_buffer : %p\n	pixel_bits : %d\n	line_bytes : %d\n	endian : %d\n\
	\n\
	FRACTAL\n\
	set : %s\n	c_real : %f\n	c_imaginary : %f\n	z_real : %f\n	z_imaginary:%f\n\
	\n\
	SETTINGS\n\
	precision : %d\n	x_shift : %f\n	y_shift : %f\n	scale : %f\n color : %d\n\
\t}\n", data->mlx, data->win, data->img,
		data->pixels_buffer, data->pixel_bits, data->line_bytes, data->endian,
		data->set, data->c_real, data->c_imaginary, data->z_real, data->z_imaginary,
		data->precision, data->x_shift, data->y_shift, data->scale, data->color);
}

void	init_data(t_data *data) //ok -> init_mlx
{
	data->mlx = mlx_init();
	if (!data->mlx)
	{
		free(data->mlx);
		exit(-1);
	}
	data->win = mlx_new_window(data->mlx, WIN_X, WIN_Y, "Fract-ol");
	if (!data->win)
	{
		free(data->win);
		exit(-1);
	}
	data->img = mlx_new_image(data->mlx, WIN_X, WIN_Y);
	data->pixels_buffer = mlx_get_data_addr(data->img, &data->pixel_bits,
			&data->line_bytes, &data->endian);
	data->precision = PRECISION;
	data->x_shift = 0.0;
	data->y_shift = 0.0;
	data->scale = 300.0;
	data->color = PURPLE;
}

int	main(int ac, char *av[])
{
	t_data	data;

	if (!validate_input(ac, av))
		return (-1);
	parse_input(&data, av);
	init_data(&data);

	draw_fractal(&data);

	mlx_mouse_hook(data.win, mouse_input, &data); // FOR BONUS
	mlx_key_hook(data.win, key_input, &data);
	mlx_hook(data.win, DestroyNotify,
		StructureNotifyMask, free_exit, &data);
	mlx_loop(data.mlx);
	free_exit(&data);
}
