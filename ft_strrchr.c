
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 18:38:43 by aasita            #+#    #+#             */
/*   Updated: 2026/10/21 19:03:00 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
    int i;
    i = ft_strlen(s);
    while (i >= 0)
    {
        if (s[i] == (char) c)
            return((char *)s + i); 
        i--;
    }
    return(NULL);
}
