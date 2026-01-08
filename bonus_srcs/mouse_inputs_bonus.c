/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_inputs_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:07:46 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 16:44:54 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol_bonus.h"

int	mouse_input(int mouse_button, int x, int y, t_data *data)
{
	(void)x;
	(void)y;
	if (mouse_button == Button4)
		on_scroll_up(data);
	if (mouse_button == Button5)
		on_scroll_down(data);
	return (mouse_button);
}

void	on_scroll_up(t_data *data)
{
	data->scale /= (1.0 + ZOOM_FACTOR);
	draw_fractal(data);
}

void	on_scroll_down(t_data *data)
{
	data->scale *= (1.0 + ZOOM_FACTOR);
	draw_fractal(data);
}
