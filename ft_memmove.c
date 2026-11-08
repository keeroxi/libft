/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 15:45:54 by aasita            #+#    #+#             */
/*   Updated: 2026/10/19 20:26:29 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;
    if (d > s)
    {
        while (n--)
            d[n] = s[n];
    }
    else if (s > d)
    {
        while (n--)
            *d++ = *s++;
    }
    return (dest);
}