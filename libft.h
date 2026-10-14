/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasita <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 10:29:28 by aasita            #+#    #+#             */
/*   Updated: 2026/10/14 12:32:30 by aasita           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdlib.h>
# include <unistd.h>
int	ft_isdigit(int c);
int	ft_isalpha(int c);
int	ft_isalnum(int c);
int	ft_isascii(int c);
int	isprint(int c);
int	ft_strlen(char *str);
void	*ft_memset(void *s, int c, size_t n);
void    ft_bzero(void *s, size_t n);
void *memcpy(void *dest, const void *src, size_t n);

#endif
