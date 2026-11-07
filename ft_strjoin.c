/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 05:25:15 by aasita            #+#    #+#             */
/*   Updated: 2026/11/05 09:09:37 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    size_t  len1;
    size_t  len2;
    char    *joined_str;

    len1 = ft_strlen(s1);
    len2 = ft_strlen(s2);
    joined_str = malloc(len1 + len2 + 1);
    if(!joined_str)
        return (NULL);
    ft_strlcpy(joined_str, s1, len1 + 1);
    ft_strlcat(joined_str, s2, len1 + len2 + 1);
    return (joined_str);
}
