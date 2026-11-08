/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:14:55 by aasita            #+#    #+#             */
/*   Updated: 2026/10/24 18:23:15 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strnstr2(const char *big, const char *little, size_t len)
{
    size_t i, l;

    i = 0;
    l = ft_strlen((char *)little);
    if (*little == '\0')
        return((char *)big);
    while (i + l <= len && big[i])
    {
        if(ft_strncmp(big + i, little, l) == 0)
            return((char *)big + i);
        i++;
    }
    return(NULL);
}