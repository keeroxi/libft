/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_test.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:57:22 by aasita            #+#    #+#             */
/*   Updated: 2026/10/18 17:37:19 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>
#include <ctype.h>

void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);

typedef void	*(*t_copy)(void *, const void *, size_t);

static void	run(const char *name, t_copy f, int d, int s)
{
	char	buf[9] = "ABCDEFGH";

	f(buf + d, buf + s, 5);
	printf("%-10s dest at %d, src at %d -> %s\n", name, d, s, buf);
}

int	main(void)
{
	printf("dest AFTER src (expected ABABCDEH)\n");
	run("memcpy", memcpy, 2, 0);
	run("ft_memcpy", ft_memcpy, 2, 0);
	run("memmove", memmove, 2, 0);
	run("ft_memmove", ft_memmove, 2, 0);

	printf("\ndest BEFORE src (expected CDEFGFGH)\n");
	run("memcpy", memcpy, 0, 2);
	run("ft_memcpy", ft_memcpy, 0, 2);
	run("memmove", memmove, 0, 2);
	run("ft_memmove", ft_memmove, 0, 2);
	return (0);
}