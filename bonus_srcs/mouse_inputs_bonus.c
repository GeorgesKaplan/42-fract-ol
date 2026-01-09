/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_inputs_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:07:46 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 11:32:40 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

int mouse_input(int mouse_button, int x, int y, t_data *data)
{
	if (mouse_button == Button4)
		local_zoom(data, x, y, 1.0 / (1.0 + ZOOM_FACTOR));
	if (mouse_button == Button5)
		local_zoom(data, x, y, 1.0 + ZOOM_FACTOR);
	return (0);
}
