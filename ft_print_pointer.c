#include "ft_printf.h"

int ft_print_pointer(unsigned long long p)
{
    unsigned int hex_rest;
    int i;
    int len;
    char *hex_array;

    hex_rest = p;
    if(p == 0)
    {    
        len = 1;
        hex_array[0] = '0';
    }    
    else
        len = pf_hexlen(hex_rest);
    i = len;
    hex_array = malloc((len + 1) * sizeof(char));
    if(!hex_array)
        return(0);
    hex_array[len] = '\0';
    while(hex_rest > 0)
    {
        --i;
        hex_rest = p % 16;
        p = p / 16;
        if(hex_rest < 10)
            hex_array[i] = hex_rest + '0';
        else
            hex_array[i] = ft_hex_alpha(hex_rest);
    }
    ft_printstr(hex_array);
    free(hex_array);
    return(len);
}