/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 16:50:37 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"


int	key_input(int keycode, t_window *display)
{
	// ft_printf("Pressed key = %d\n", keycode);
	if (keycode == 65307)
		on_escape_pressed(display);
	if (keycode == 102)
		ft_printf("Fullscreen\n");
	return (keycode);
}

void	on_escape_pressed(t_window *display)
{
	// ft_printf("Pressed key = Esc\n");
	// ft_printf("%p, %p, %p", display->mlx, display->win, display->img);

	mlx_loop_end(display->mlx);
}
