/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:41:36 by dnantet           #+#    #+#             */
/*   Updated: 2025/12/18 13:13:01 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int main(void)
{
	int window_height = 360;
	int window_width = 640;
	void *mlx = mlx_init();
	void *window = mlx_new_window(mlx, window_width, window_height, "Fract-ol");
	void *image = mlx_new_image(mlx, window_width, window_height);

	mlx_loop(mlx);
}
