/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:27 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 11:34:57 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft/libft.h"
# include "minilibx/mlx.h"
# include <math.h>
# include <X11/X.h>
# include <X11/keysym.h>

# define WIN_X 720
# define WIN_Y 430
# define SCROLL_UP 4
# define SCROLL_DOWN 5
typedef struct s_data
{
	void *mlx;
	void *win;
	void *img;
}	t_data;

/*============ KEY INPUTS ============*/

int		key_input(int keycode, t_data *data);
void	on_escape_pressed(t_data *data);
void	on_plus_pressed(t_data *data);
void	on_minus_pressed(t_data *data);
void	on_up_pressed(t_data *data);
void	on_down_pressed(t_data *data);
void	on_right_pressed(t_data *data);
void	on_left_pressed(t_data *data);


/*=========== MOUSE BUTTONS ===========*/

int		mouse_input(int mouse_button, t_data *data);
void	on_scroll_up(t_data *data);
void	on_scroll_down(t_data *data);

/*=========== ### ===========*/

void	clear_win_struct(t_data *data);
int		validate_input(int ac, char *av[]);
void	print_instructions(void);
int		free_exit(t_data *data);

#endif
