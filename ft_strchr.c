/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:47:52 by aasita            #+#    #+#             */
/*   Updated: 2026/10/21 18:38:33 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strchr(const char *s, int c)
{
    while (*s)
    {
        if (*s == (char) c)
            return ((char *)s);
        s++;
    }
    if (*s == (char) c)
        return((char *)s);
    return(NULL);
}

// #include <stdio.h>
// #include <string.h>

// int main(){
//     char str[] = "Meow";
//     printf("%s", strchr(str, 'x'));
//     printf("%s", ft_strchr(str, 'x'));
// }