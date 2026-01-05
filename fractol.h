/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:27 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/05 14:21:35 by dnantet          ###   ########.fr       */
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

void	on_escape_pressed(t_window *display);

void	on_scroll_up(t_window *display);
void	on_scroll_down(t_window *display);

void	clear_win_struct(t_window *display);
#endif
