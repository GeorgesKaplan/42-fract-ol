/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:27 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 12:44:44 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_BONUS_H
# define FRACTOL_BONUS_H

# include "libft.h"
# include "mlx.h"
# include <math.h>
# include <X11/X.h>
# include <X11/keysym.h>
# include <sys/time.h>

# define WIN_X 900
# define WIN_Y 900
# define PRECISION 17
# define LIMIT 4
# define PLANE_SHIFT 0.2
# define ZOOM_FACTOR 0.1

/* COLOURS */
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

/**
** @brief Defines a complex number with a real unit and imaginary unit.
**
** @param r ∈ ℝ
** @param i ∈ iℝ
**/
typedef struct s_complex
{
	double	r;
	double	i;
}	t_complex;

/**
** @brief Contains all the data necessary for the program to run.
**
** @param mlx DISPLAY: a void* identifier, used for further calls
** to the library routines.
** @param win DISPLAY: a void* window identifier that can be used
** by other MiniLibX calls.
** @param img DISPLAY: a void* identifier needed to manipulate an image.
**
** @param pixels_buffer IMAGE: stores pixel-relevant data.
** @param pixel_bits IMAGE: the number of bits needed to represent a colour.
** @param line_bytes IMAGE: the number of bytes used to store
** one line of the image in memory.
** @param endian IMAGE: wether the pixel colour in the image
** needs to be stored in: \n
** little (endian == 0), or big (endian == 1).
** @param pos_x IMAGE: the picture's position on the x axis.
** @param pos_y IMAGE: the picture's position on the y axis.
**
** @param set FRACTAL: the fractal's name.
** @param z FRACTAL: the fractal's z component.
** @param c FRACTAL: the fractal's c component.
**
** @param precision SETTINGS: the number of iterations to determine whether
** a pixel is inside or outside the fractal.
** @param x_shift SETTINGS: the position shift on the x axis.
** @param y_shift SETTINGS: the position shift on the y axis.
** @param scale SETTINGS: the scale at which the fractal is drawn.
** @param colour SETTINGS: the colour of the fractal's exterior part.
** @param colour_index SETTINGS: the last index of the ```colours``` array
** in ```switch_colour()```.
** @param colour_shift SETTINGS: the colour for the fractal's exterior.
** @param is_animating SETTINGS: a boolean switch for the Julia set animation.
**
** @param is_dragging CONTROLS: a boolean switch for dragging the picture.
** @param last_x CONTROLS: the screen x position of the last left click.
** @param last_y CONTROLS: the screen y position of the last left click.
**/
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
	t_complex	input;

	int			precision;
	double		x_shift;
	double		y_shift;
	double		scale;
	int			colour;
	int			colour_index;
	int			colour_shift;
	int			is_animating;

	int			is_dragging;
	int			last_x;
	int			last_y;
}	t_data;

/*=============== DRAW ===============*/

void		switch_colour(t_data *data, int index_shift);
void		set_pixel_colour(t_data *data, int x, int y, int colour);
void		calc_fractal(t_data *data);
void		draw_fractal(t_data *data);
int			animate_julia(t_data *data);

/*========= INPUT PROCESSING =========*/

int			validate_input(int ac, char *av[]);
void		parse_input(t_data *data, char *av[]);
void		print_instructions(void);

/*============ KEY INPUTS ============*/

int			key_input(int keycode, t_data *data);
void		on_escape_pressed(t_data *data);
void		on_enter_pressed(t_data *data);
void		on_plus_pressed(t_data *data);
void		on_minus_pressed(t_data *data);
void		on_up_pressed(t_data *data);
void		on_down_pressed(t_data *data);
void		on_right_pressed(t_data *data);
void		on_left_pressed(t_data *data);
void		on_space_pressed(t_data *data);

/*=========== MOUSE INPUTS ===========*/

int			mouse_input(int mouse_button, int x, int y, t_data *data);
int			mouse_press(int button, int x, int y, t_data *d);
int			mouse_release(int button, int x, int y, t_data *d);
int			mouse_move(int x, int y, t_data *d);

/*============ BETTER ZOOM ============*/

void		local_zoom(t_data *data, int x, int y, double zoom_factor);

/*=============== UTILS ===============*/

int			free_exit(t_data *data);
double		ft_atod(char *str);
int			is_number(char *str);
void		display_instructions(t_data *data);

/*============= MATH UTILS ============*/

double		lerp(double unscaled, double new_min,
				double new_max, double old_max);
t_complex	add(t_complex c1, t_complex c2);
t_complex	square(t_complex c);

#endif
