/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 22:25:02 by aasita            #+#    #+#             */
/*   Updated: 2026/11/05 09:00:36 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t dst_l;
	size_t src_l;
	
	dst_l = ft_strlen(dst);
	src_l = ft_strlen(src);

	if (size <= dst_l)
		return (size + src_l);
	i = 0;
	while (src[i] && i < (size - dst_l - 1))
	{
		dst[ dst_l + i] = src[i];
		i++;
	}
	dst[dst_l + i] = '\0';
	return (dst_l + src_l);
}

// #include <stdio.h>

// int main()
// {
//     char str[] = "hello";
//     char dest[10] = "ab";
//     printf("%ld\n", ft_strlcat(dest, str, 5));
//     printf("%s\n", dest);

// }