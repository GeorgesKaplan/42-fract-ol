/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:27 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 13:02:03 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft/libft.h"
# include "minilibx/mlx.h"
# include <math.h>
# include <X11/X.h>
# include <X11/keysym.h>

# include <stdio.h>

# define WIN_X 900
# define WIN_Y 900
# define PRECISION 20
# define LIMIT 4
# define PLANE_SHIFT 0.2
# define ZOOM_FACTOR 0.1
# define PSYCH_FACTOR 1

/* COLORS */
# define BLACK		0x000000
# define WHITE		0xFFFFFF
# define RED		0xFF0000
# define GREEN		0x00FF00
# define BLUE		0x0000FF
# define AQUA		0x33CCCC
# define BLAZE		0xFF6600
# define FUSCHIA	0xFF00FF
# define LIME		0xCCFF00
# define PINK		0xFF66BB
# define PURPLE		0x660066
# define REGAL_BLUE	0x0066FF
# define SCARLET	0xFF3300

/* Defines a complex number such as r ∈ ℝ and i ∈ iℝ
 */
typedef struct	s_complex
{
	double	r;
	double	i;
}				t_complex;

/* Contains all the data necessary for the program to run.
DISPLAY: mlx, win, img
IMAGE: pixels_buffer, pixel_bits, line_bytes, endian, pos_x, pos_y
FRACTAL: set, z, c
SETTINGS: precision, x_shift, y_shift, scale, color
 */
 typedef struct s_data
{
	void		*mlx;
	void		*win;
	void		*img;

	char		*pixels_buffer;
	int			pixel_bits;
	int			line_bytes;
	int			endian;
	int			pos_x;
	int			pos_y;

	char		*set;
	t_complex	z;
	t_complex	c;

	int			precision;
	double		x_shift;
	double		y_shift;
	double		scale;
	int			color;
}	t_data;

/*=============== DRAW ===============*/

void		set_pixel_color(t_data *data, int x, int y, int color);
void		draw_fractal(t_data *data);

/*========== MANDELBROT SET ==========*/

void		calc_mandelbrot(t_data *data);
void		draw_mandelbrot(t_data *data);

/*========= INPUT PROCESSING =========*/

int			validate_input(int ac, char *av[]);
void		parse_input(t_data *data, char *av[]);
void		print_instructions(void);

/*============ KEY INPUTS ============*/

int			key_input(int keycode, t_data *data);
void		on_escape_pressed(t_data *data);
void		on_plus_pressed(t_data *data);
void		on_minus_pressed(t_data *data);
// void	on_up_pressed(t_data *data);
// void	on_down_pressed(t_data *data);
// void	on_right_pressed(t_data *data);
// void	on_left_pressed(t_data *data);

/*=========== MOUSE INPUTS ===========*/

int			mouse_input(int mouse_button, int x, int y, t_data *data);
void		on_scroll_up(t_data *data);
void		on_scroll_down(t_data *data);

/*============== UTILS ==============*/

int			free_exit(t_data *data);
double		ft_atod(char *str);
int			is_number(char *str);

double	lerp(double unscaled, double new_min, double new_max,
		double old_min, double old_max);
t_complex	add(t_complex c1, t_complex c2);
t_complex	square(t_complex c);

/*=========== ### ===========*/

void	print_data(t_data *data);

#endif
