#include "ft_printf.h"

int	fmt_check(char c, va_list myargs)
{
	if (c == 'c')
		return (ft_printchar(va_arg(myargs, int)));
	if (c == 's')
		return (ft_printstr(va_arg(myargs, char *)));
	if (c == 'd' || c == 'i')
		return (ft_printint(va_arg(myargs, int)));
	if (c == 'u')
		return (ft_print_unsigned(va_arg(myargs, unsigned int)));
	if (c == 'p')
		return (ft_print_addr(va_arg(myargs, unsigned long long)));
	if (c == 'x' || c == 'X')
		return (ft_print_x(va_arg(myargs,unsigned int), c));
	else
		return (write(1, &c, 1));
	return (0);
}

int ft_printf(const char *literal, ...)
{
    va_list     arg_list;
    int         i;
    int         length;

    i = 0;
    length = 0;

    va_start(arg_list, literal);

    while(literal[i] != '\0')
    {
        if(literal[i] == '%' && literal[i + 1])
        {
            length = length + fmt_check(literal[i + 1], arg_list);      
            i++;
        }
        else
            length += write(1, &literal[i], 1);
        i++;
    }

    va_end(arg_list);

    return(length);
}