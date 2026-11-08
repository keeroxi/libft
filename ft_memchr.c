/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 18:04:17 by aasita            #+#    #+#             */
/*   Updated: 2026/10/27 19:31:28 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
    const unsigned char *ss = (const unsigned char *)s;
    while(n--)
    {
        if (*ss == (unsigned char) c)
            return((void *)ss);
        ss++;
    }
    return (NULL);
}