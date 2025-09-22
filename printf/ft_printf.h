/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 16:23:26 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/11 12:13:39 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>

int		ft_printf(const char *str, ...);
int		ft_putstr_in(char *str);
void	ft_putchar(char c);
int		ft_putint(int c);
int		ft_putnbrc(int y, int *count);
char	*ft_putnbr_base(unsigned int nbr, char *base, char *str, int i);
int		ft_print_base(int y, char *base);
int		ft_putnbr_uns(unsigned int y, int *count);
int		print_adress(uintptr_t i);
char	*ft_putnbr_b(uintptr_t nbr, char *base, char *str, int i);
int		ft_sstrlen(const char *str);

#endif