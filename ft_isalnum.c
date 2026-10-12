/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 10:50:27 by aasita            #+#    #+#             */
/*   Updated: 2026/10/12 16:22:00 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int isalnum(int c)
{
    if (isalpha((unsigned char)c)) return (1);
    if (ft_isdigit((unsigned char)c)) return (1);
    return (0);
}