/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:21:51 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/09 20:46:05 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol_bonus.h"

int	free_exit(t_data *data)
{
	if (data->img)
		mlx_destroy_image(data->mlx, data->img);
	if (data->win)
		mlx_destroy_window(data->mlx, data->win);
	if (data->mlx)
	{
		mlx_destroy_display(data->mlx);
		free(data->mlx);
		data = NULL;
	}
	return (1);
}

double	ft_atod(char *str)
{
	long	int_part;
	double	fract_part;
	double	pow;
	int		sign;

	int_part = 0;
	fract_part = 0;
	sign = 1;
	pow = 1;
	while (is_space(*str))
		str++;
	while (is_sign(*str))
		if (*str++ == '-')
			sign = -sign;
	while (*str && *str != '.')
		int_part = (int_part * 10) + (*str++ - 48);
	if (*str == '.')
		str++;
	while (*str)
	{
		pow /= 10;
		fract_part = fract_part + (*str++ - 48) * pow;
	}
	return ((int_part + fract_part) * sign);
}

static int	is_number_check(char *str, int *i, int *has_digit,
	int *has_decimal_point)
{
	while (str[*i])
	{
		if (ft_isdigit(str[*i]))
			*has_digit = 1;
		else if (str[*i] == '.')
		{
			if (*has_decimal_point)
				return (0);
			*has_decimal_point = 1;
		}
		else if (is_space(str[*i]))
			break ;
		else
			return (0);
		*i += 1;
	}
	return (1);
}

int	is_number(char *str)
{
	int	i;
	int	has_digit;
	int	has_decimal_point;

	if (!str)
		return (0);
	i = 0;
	has_digit = 0;
	has_decimal_point = 0;
	while (is_space(str[i]))
		i++;
	if (is_sign(str[i]))
		i++;
	if (!is_number_check(str, &i, &has_digit, &has_decimal_point))
		return (0);
	while (is_space(str[i]))
		i++;
	return (str[i] == '\0' && has_digit);
}

void	display_instructions(t_data *data)
{
	mlx_string_put(data->mlx, data->win, 10, 20, GREEN,
		"Welcome to fract-ol! Here are some useful commands:");
	mlx_string_put(data->mlx, data->win, 10, 35, WHITE,
		"    Enter: display this message");
	mlx_string_put(data->mlx, data->win, 10, 50, WHITE,
		"    Mouse wheel: zoom in/out");
	mlx_string_put(data->mlx, data->win, 10, 65, WHITE,
		"    Arrow keys: move around (you can also click and drag)");
	mlx_string_put(data->mlx, data->win, 10, 80, WHITE,
		"    + - : increase / decrease precision");
	mlx_string_put(data->mlx, data->win, 10, 95, WHITE,
		"    / * : change colours");
	mlx_string_put(data->mlx, data->win, 10, 110, WHITE,
		"    Space: animate Julia set");
	mlx_string_put(data->mlx, data->win, 10, 125, RED,
		"    Esc: quit program");
}
