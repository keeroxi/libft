/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 14:30:55 by aasita            #+#    #+#             */
/*   Updated: 2026/10/24 18:28:06 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t i, j;

    i = 0;
    j = 0;
    if (*little == '\0')
        return((char *)big);
    while (i < len && big[i])
    {
        while (i + j < len && little[j] && (little[j] == big[i + j]))
            j++;
        if (little[j] == '\0')
            return((char *)big + i);
        i++;
        j = 0;
    }
    return(NULL);
}

#include <stdio.h>
#include <string.h>

int main()
{
    char needle[] = "";
    char str[] = "hello world";
    printf("%s", ft_strnstr(str, needle, 10));
    printf("%s", ft_strnstr2(str, needle, 10));
}