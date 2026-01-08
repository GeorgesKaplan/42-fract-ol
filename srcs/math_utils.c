/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 11:07:30 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/08 12:05:11 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

double	lerp(double unscaled, double new_min, double new_max,
		double old_min, double old_max)
{
	return ((new_max - new_min) * (unscaled - old_min)
		/ (old_max - old_min) + new_min);
}

t_complex	add(t_complex c1, t_complex c2)
{
	t_complex	sum;

	sum.r = c1.r + c2.r;
	sum.i = c1.i + c2.i;
	return (sum);
}

t_complex	square(t_complex c)
{
	t_complex	squared;

	squared.r = (c.r * c.r) - (c.i * c.i);
	squared.i = 2 * c.r * c.i;
	return (squared);
}
