/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 06:45:38 by aasita            #+#    #+#             */
/*   Updated: 2026/11/03 08:04:49 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t n, size_t size)
{
    unsigned char   *s;
    size_t  count;

    count = n * size;
    if (size == 0 || (n != count / size))
        return (NULL);
    s = malloc(count);
    if (s == NULL)
        return (NULL);
    ft_bzero(s, count);
    return (s);
}