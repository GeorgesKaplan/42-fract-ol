/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 14:25:40 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

void	clear_win_struct(t_window *display)
{
	// free(display->img);
	free(display->mlx);
	// free(display->win);
	free(display);
	display = NULL;
	// exit(0);
}

void	on_escape_pressed(t_window *display)
{
	// ft_printf("Pressed key = Esc\n");
	// mlx_clear_window(display->mlx, display->win);
	// ft_printf("%p, %p, %p", display->mlx, display->win, display->img);

	mlx_loop_end(display->mlx);

}
