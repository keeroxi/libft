/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_test.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:57:22 by aasita            #+#    #+#             */
/*   Updated: 2026/10/17 18:14:04 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    // char str[] = "ABCDEFGH";
    // char str2[] = "ABCDEFGH";
    // memcpy(str+2,str,6);
    // printf("%s\n", str);
    // memmove(str2+2,str2,6);
    // printf("%s\n", str2);
    printf("%d\n", ft_isalnum(356));
    printf("%d\n", isalnum(356));
    // printf("%d\n", ft_isalnum('1'));
    // printf("%d\n", isalnum('1'));
    return 0;
    
}