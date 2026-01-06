/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 11:17:35 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	draw_image(void *mlx, void *window, void *image)
{
	int pixel_bits;
	int line_bytes;
	int endian;
	char *buffer = mlx_get_data_addr(image, &pixel_bits, &line_bytes, &endian);
	int color = 0xABCDEF;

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

void	draw_fractal(char *set)
{
	if (ft_strncmp(set, "julia", 5) == 0)
		ft_printf("Julia set\n");
	if (ft_strncmp(set, "mandelbrot", 10) == 0)
		ft_printf("Mandelbrot set\n");

}

t_data	*init_data(void)
{
	t_data	*window;

	window = malloc(sizeof(t_data));
	if (!window)
		return (NULL);
	window->mlx = mlx_init();
	window->win = mlx_new_window(window->mlx, WIN_X, WIN_Y, "Fract-ol");
	window->img = mlx_new_image(window->mlx, WIN_X, WIN_Y);

	return (window);
}

int	free_exit(t_data *data)
{
	mlx_destroy_image(data->mlx, data->img);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	clear_win_struct(data);
	return (1);
}



int	main(int ac, char *av[])
{
	t_data	*data;

	if (!validate_input(ac, av))
		return (0);
	data = init_data();

	//TEST
	draw_image(data->mlx, data->win, data->img);

	draw_fractal(av[1]);
	//END TEST

	mlx_mouse_hook(data->win, mouse_input, data);
	mlx_key_hook(data->win, key_input, data);
	mlx_hook(data->win, DestroyNotify,
		StructureNotifyMask, free_exit, data);
	mlx_loop(data->mlx);
	free_exit(data);
}
