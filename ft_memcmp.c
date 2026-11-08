/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <aasita@student.1337.ma>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 18:43:47 by aasita            #+#    #+#             */
/*   Updated: 2026/10/24 20:21:59 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
  const unsigned char *s = (const unsigned char *) s1;
  const unsigned char *ss = (const unsigned char *) s2;
  while(n--)
  {
    if (*s != *ss)
      return(*s - *ss);
    s++;
    ss++;
  }

  return (0);
}