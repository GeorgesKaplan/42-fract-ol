/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 18:22:15 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	draw_image(void *mlx, void *window, void *image)
{
	int pixel_bits;
	int line_bytes;
	int endian;
	char *buffer = mlx_get_data_addr(image, &pixel_bits, &line_bytes, &endian);
	int color = SCARLET;

	if (pixel_bits != 32)
		color = mlx_get_color_value(mlx, color);

	for(int y = 0; y < WIN_Y; ++y)
	for(int x = 0; x < WIN_X; ++x)
	{
		int pixel = (y * line_bytes) + (x * 4);

		if (endian == 1)        // Most significant (Alpha) byte first
		{
			buffer[pixel + 0] = (color >> 24);
			buffer[pixel + 1] = (color >> 16) & 0xFF;
			buffer[pixel + 2] = (color >> 8) & 0xFF;
			buffer[pixel + 3] = (color) & 0xFF;
		}
		else if (endian == 0)   // Least significant (Blue) byte first
		{
			buffer[pixel + 0] = (color) & 0xFF;
			buffer[pixel + 1] = (color >> 8) & 0xFF;
			buffer[pixel + 2] = (color >> 16) & 0xFF;
			buffer[pixel + 3] = (color >> 24);
		}
	}

	mlx_put_image_to_window(mlx, window, image, 0, 0);
}

void	print_data(t_data *data)
{
	printf("Data =\t{\n\
	mlx : %p\n\
	win : %p\n\
	img : %p\n\
	\n\
	pixels : %p\n\
	pixel_bits : %d\n\
	line_bytes : %d\n\
	endian : %d\n\
	\n\
	set : %s\n\
	precision : %d\n\
	x_shift : %f\n\
	y_shift : %f\n\
	scale : %f\n\
\t}\n", data->mlx, data->win, data->img,
		data->pixels, data->pixel_bits, data->line_bytes, data->endian,
		data->set, data->precision, data->x_shift, data->y_shift, data->scale);
}

void	place_pixel(t_data *data, int x, int y, int color)
{
	int	offset;

	offset = (x * (data->pixel_bits / 8)) + (y * data->line_bytes);
	*(unsigned int *)(data->pixels + offset) = color;
}

void	draw_fractal(t_data *data)
{
	(void)data;
	// if (ft_strncmp(data->set, "julia", 5) == 0)
	// 	// print_data(data);
	// if (ft_strncmp(data->set, "mandelbrot", 10) == 0)
	// 	// print_data(data);
}

void	parse_input(t_data *data, char *av[])
{
	if (ft_strncmp(av[1], "julia", 5) == 0)
	{
		data->set = av[1];
		// check_args(av[2], data);
		// check_args(av[3], data);
		data->c_real = ft_atod(av[2]);
		data->c_imaginary = ft_atod(av[3]);
	}
		// print_data(data);
	// if (ft_strncmp(data->set, "mandelbrot", 10) == 0)
		// print_data(data);
}

void	init_data(t_data *data)
{
	data->mlx = mlx_init();
	data->win = mlx_new_window(data->mlx, WIN_X, WIN_Y, "Fract-ol");
	data->img = mlx_new_image(data->mlx, WIN_X, WIN_Y);
	data->pixels = mlx_get_data_addr(data->img, &data->pixel_bits,
			&data->line_bytes, &data->endian);
	data->precision = PRECISION;
	data->x_shift = 0.0;
	data->y_shift = 0.0;
	data->scale = 1.0;
}

int	free_exit(t_data *data)
{
	mlx_destroy_image(data->mlx, data->img);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	free(data->mlx);
	data = NULL;
	return (1);
}

int	main(int ac, char *av[])
{
	(void)ac;
	if (is_number(av[1]))
		ft_printf("%s is a valid number.\n", av[1]);
	else
		ft_printf("%s is not a valid number.\n", av[1]);

	// t_data	data;

	// if (!validate_input(ac, av))
	// 	return (0);
	// init_data(&data);

	// //TEST
	// draw_image(data.mlx, data.win, data.img);

	// draw_fractal(&data);
	// //END TEST

	// mlx_mouse_hook(data.win, mouse_input, &data);
	// mlx_key_hook(data.win, key_input, &data);
	// mlx_hook(data.win, DestroyNotify,
	// 	StructureNotifyMask, free_exit, &data);
	// mlx_loop(data.mlx);
	// free_exit(&data);
}
