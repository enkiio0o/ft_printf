#ifndef FTPRINTF_H
#define FTPRINTF_H

#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <stdio.h>

int	fmt_check(char c, va_list myargs);
int ft_printf(const char *literal, ...);


int pf_strlen(char *string);
int pf_intlen(int n);
int pf_hexlen(unsigned long long p);
int pf_uintlen(unsigned int n);


void ft_printint_helper(unsigned int nbr);
int ft_printchar(int c);
int ft_printstr(char *string);
int ft_printint(int n);
int	ft_print_x(unsigned int x, char flag);
int	ft_print_addr(unsigned long long p);
int ft_print_hex(unsigned int p, char flag);
int	ft_print_unsigned(unsigned int u);
int ft_print_pointer(unsigned long long p);



char ft_hex_alpha(unsigned int nbr_rest);

















#endif