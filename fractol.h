/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:27 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 16:49:19 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft/libft.h"
# include "minilibx/mlx.h"
# include <math.h>

# define WIN_X 720
# define WIN_Y 430

typedef struct s_window
{
	void *mlx;
	void *win;
	void *img;
}	t_window;

/*============ KEY INPUTS ============*/

int		key_input(int keycode, t_window *display);
void	on_escape_pressed(t_window *display);

/*=========== MOUSE BUTTONS ===========*/

int		mouse_input(int mouse_button, t_window *display);
void	on_scroll_up(t_window *display);
void	on_scroll_down(t_window *display);

/*=========== MOUSE BUTTONS ===========*/

void	clear_win_struct(t_window *display);
int		validate_input(int ac, char *av[]);
void	print_instructions(void);

#endif
