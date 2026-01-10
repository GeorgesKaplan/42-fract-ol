/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_inputs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 13:05:35 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/10 14:39:41 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	key_input(int keycode, t_data *data)
{
	if (keycode == XK_Escape || keycode == XK_F8)
		on_escape_pressed(data);
	return (keycode);
}

int	on_escape_pressed(t_data *data)
{
	mlx_loop_end(data->mlx);
	return (0);
}
