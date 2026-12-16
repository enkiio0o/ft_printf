#include "ft_printf.h"

int pf_strlen(char *string)
{
    int i;

    i = 0;
    while(string[i] != '\0')
        i++;
    return(i);
}

int pf_intlen(int n)
{
    int i;

    i = 0;
    while(n > 0)
    {
        n = n / 10;
        i++;
    }
    return(i);
}

int pf_hexlen(unsigned long long p)
{
    int i;

    i = 0;
    while(p > 0)
    {
        p = p / 16;
        i++;
    }
    return(i);
}
