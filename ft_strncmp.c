/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 18:56:04 by aasita            #+#    #+#             */
/*   Updated: 2026/10/24 18:08:55 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
  size_t i;
  int diff;
  const unsigned char *s = (const unsigned char *) s1;
  const unsigned char *ss = (const unsigned char *) s2;

  i = 0;
  if (n == 0)
    return (0);
  while (i < n && s[i] && ss[i] && (s[i] == ss[i]))
    i++;
  if (i == n)
    return(0);
  diff = s[i] - ss[i];
  return (diff);
}
