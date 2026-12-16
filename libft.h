#ifndef LIBFT_H
#define LIBFT_H

#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <stdio.h>              // Nur für printf in main zur Testung, muss später weg ;)


// is char check

int ft_isalpha(int c);
int ft_isalnum(int c);
int ft_isdigit(int c);
int ft_islower(int c);
int ft_isprint(int c);
int ft_isspace(int c);
int ft_isupper(int c);
int ft_isascii(int c);


// converter int zu char

char    *ft_itoa(long nbr);
int ft_atoi(char *stringnumber);


// Stringfunktionen

int ft_strlen(char *string);
char *ft_strjoin(char *s1, char *s2);
char    *ft_strdup(char *string);
char *ft_strchr(const char *search_string, int search_chr);
char **ft_split(char *source_string, char spliter);
char    *ft_strcpy(char *destination, char *source);






// Schreib-Funtionen

void ft_putstr(char *str);
void ft_putchar(int c);
void ft_putendl(char *str);
void ft_putnbr(int nbr);
void ft_putchar_fd(int c, int fd);
void ft_putendl_fd(char *str, int fd);
void ft_putnbr_fd(int nbr, int fd);
void ft_putstr_fd(char *str, int fd);














#endif