#include "ft_printf.h"







char ft_hex_alpha(unsigned int nbr_rest)
{
    const char *hexalpha = "abcdef";
    char c;

    c = hexalpha[nbr_rest - 10];
    return(c);
}

static char	*check_x(char *hex_array, char flag)
{
	int	i;

	i = 0;
	while (hex_array[i])
	{
		if (hex_array[i] >= 'A' && hex_array[i] <= 'F' && flag == 'x')
			hex_array[i] = hex_array[i] + ('a' - 'A');
		if (hex_array[i] >= 'a' && hex_array[i] <= 'f' && flag == 'X')
			hex_array[i] = hex_array[i] - ('a' - 'A');
		i++;
	}
	return (hex_array);
}

int ft_print_hex(unsigned int p, char flag)
{
    unsigned int hex_rest;
    int i;
    int len;
    char *hex_array;

    hex_rest = p;
    len = pf_hexlen(hex_rest);
    i = len;
    hex_array = malloc((len + 1) * sizeof(char));
    if(!hex_array)
        return(0);
    hex_array[len] = '\0';
    while(p > 0)
    {
        i--;
        p = p % 16;
        p = p / 16;
        if(p < 10)
            hex_array[i] = p + '0';
        else
            hex_array[i] = ft_hex_alpha(p);
    }
    hex_array = check_x(hex_array, flag);
    ft_printstr(hex_array);
    free(hex_array);
    return(len);
}

int	ft_print_addr(unsigned long long p)
{
	int	counter;

	counter = 0;
	if ((void *)p == NULL && p == 0)
		return (write(1, "0x0", 3));
	counter += write(1, "0x", 2);
	counter += ft_print_pointer(p);
	return (counter);
}

int	ft_print_x(unsigned int x, char flag)
{
	if (x == 0)
		return (write(1, "0", 1));
	return (ft_print_hex(x, flag));
}
