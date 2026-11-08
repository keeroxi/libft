/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 19:32:10 by aasita            #+#    #+#             */
/*   Updated: 2026/10/30 16:24:04 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_atoi(const char *nptr)
{
  long long   total;
  int   sign;

  sign = 1;
  total = 0;
  while(*nptr && (*nptr == ' '|| (*nptr >= 9 && *nptr <= 13)))
    nptr++;
  if (*nptr == '-')
  {
    sign *= -1;
    nptr++;
  } else if(*nptr == '+')
    nptr++;
  while(*nptr && (*nptr >= '0' && *nptr <= '9'))
  {
    total = (total * 10) + (*nptr - '0');
    nptr++;
  }
  return(total * sign);
}

// #include <stdio.h>

// int main()
// {
//   printf("ft_atoi :%d\n", ft_atoi("-2147483648"));
//   printf("atoi :%d\n", atoi("-2147483648"));
//   return 0;
// }
