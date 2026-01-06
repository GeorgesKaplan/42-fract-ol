/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnantet <dnantet@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:21:51 by dnantet           #+#    #+#             */
/*   Updated: 2026/01/06 18:31:03 by dnantet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../fractol.h"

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
	while (is_operator(*str))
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

int	is_number(char *str)
{
	size_t	i;

	if (is_string_empty(str))
		return (0);
	if (is_operator(str[0]) && str[1] == '\0')
		return (0);
	i = 0;
	while (is_space(str[i]))
		i++;
	if (is_operator(str[i]))
		i++;
	while (ft_isdigit(str[i]))
		i++;
	if (str[i] == '.')
		i++;
	while (ft_isdigit(str[i]))
		i++;
	if (is_single_word(&str[i]))
		return (1);
	return (0);
}
