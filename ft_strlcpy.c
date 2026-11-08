/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:41:49 by aasita            #+#    #+#             */
/*   Updated: 2026/10/20 22:41:46 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t i;
    i = 0;
    if(size > 0)
    {
        while(src[i] && i < (size - 1))
        {
            dst[i] = src[i];
            i++;
        }
        dst[i] = '\0';
    }
    return(ft_strlen(src));
}
// #include <stdio.h>

// int main()
// {
//     char str[5] = "Meow";
//     char dest[10];
//     printf("%ld\n", ft_strlcpy(dest, str, 5));
//     printf("%s\n", dest);

// }