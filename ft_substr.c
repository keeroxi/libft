/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 09:24:33 by aasita            #+#    #+#             */
/*   Updated: 2026/11/06 18:21:10 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t s_len;
    char    *str;

    s_len = ft_strlen(s);
    if (start >= s_len)
    {
        str = malloc(1);
        *str == '\0'
        return (str)
    }
    else if (s_len - start > 0)
        s_len = len - start;
    
}
