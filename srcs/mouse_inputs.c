/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_inputs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:07:46 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 11:16:52 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

int	mouse_input(int mouse_button, t_data *data)
{
	// ft_printf("Pressed button = %d\n", mouse_button);
	if (mouse_button == SCROLL_UP)
		on_scroll_up(data);
	if (mouse_button == SCROLL_DOWN)
		on_scroll_down(data);
	return (mouse_button);
}

void	on_scroll_up(t_data *data)
{
	(void)data;

	ft_printf("Scroll up\n");
}

void	on_scroll_down(t_data *data)
{
	(void)data;

	ft_printf("Scroll down\n");
}
