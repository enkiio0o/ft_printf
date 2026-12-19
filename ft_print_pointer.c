    #include "ft_printf.h"

    int ft_print_pointer(unsigned long long p)
    {
        int i;
        int len;
        char *hex_array;
        unsigned long long rest;

        if (p == 0)
            return (write(1, "0", 1));
        len = pf_hexlen(p);
        hex_array = malloc((len + 1) * sizeof(char));
        if (!hex_array)
            return (0);
        hex_array[len] = '\0';
        i = len;
        while (p > 0)
        {
            i--;
            rest = p % 16;
            p = p / 16;
            if (rest < 10)
                hex_array[i] = rest + '0';
            else
                hex_array[i] = ft_hex_alpha(rest);
        }
        ft_printstr(hex_array);
        free(hex_array);
        return (len);
    }