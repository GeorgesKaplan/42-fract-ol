/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 11:37:34 by dnantet          ###   ########.fr       */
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

	for(int y = 0; y < WIN_HEIGHT; ++y)
	for(int x = 0; x < WIN_WIDTH; ++x)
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

int main(void)
{
	void *mlx = mlx_init();
	void *window = mlx_new_window(mlx, WIN_WIDTH, WIN_HEIGHT, "Fract-ol");
	void *image = mlx_new_image(mlx, WIN_WIDTH, WIN_HEIGHT);

	//TEST
	draw_image(mlx, window, image);
	//END TEST

	mlx_loop(mlx);
}
