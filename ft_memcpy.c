/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:32:06 by aasita            #+#    #+#             */
/*   Updated: 2026/10/21 17:20:51 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;   
    while (n--)
    {
        *d++ = *s++;
    }
    return (dest);
}