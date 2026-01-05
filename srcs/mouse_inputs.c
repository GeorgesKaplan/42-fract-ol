/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_inputs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:07:46 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 16:45:22 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

int	mouse_input(int mouse_button, t_window *display)
{
	// ft_printf("Pressed button = %d\n", mouse_button);
	if (mouse_button == 4)
		on_scroll_up(display);
	if (mouse_button == 5)
		on_scroll_down(display);
	return (mouse_button);
}

void	on_scroll_up(t_window *display)
{
	(void)display;

	ft_printf("Scroll up\n");
}

void	on_scroll_down(t_window *display)
{
	(void)display;

	ft_printf("Scroll down\n");
}
