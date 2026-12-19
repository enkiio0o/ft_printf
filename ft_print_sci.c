#include "ft_printf.h"

int ft_printchar(int c)
{
    int len;

    len = write(1, &c, 1);
    return(len);
}

int ft_printstr(char *string)
{
    int len;

    if(string == NULL)
        return(write(1, "(null)", 6));
    len = write(1, string, pf_strlen(string));
    return(len);    
}

void ft_printint_helper(unsigned int nbr)
{
    int i;
    char *digits;

    i = pf_uintlen(nbr);
    digits = malloc((i + 1) * sizeof(char));
    if(!digits)
        return ;
    digits[i] = '\0';
    while(i >= 1)
    {
        i--;
        digits[i] = nbr % 10 + '0';
        nbr = nbr / 10;
    }
    ft_printstr(digits);
    free(digits);
}



int ft_printint(int n)
{
    int len;
    int counter;
    int n_temp;

    counter = 0;
    if(n == 0)
        return(write(1, "0", 1));
    if(n == INT_MIN)
        return(write(1, "-2147483648", 11));
    if(n < 0)
    {
        n_temp = n * (-1);
        counter += ft_printchar('-');
    }
    else
        n_temp = n;
    len = pf_intlen(n_temp);
    ft_printint_helper((unsigned int)n_temp);
    return(len + counter);
}

int	pf_uintlen(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

int	ft_print_unsigned(unsigned int u)
{
	int	counter;

	counter = pf_uintlen(u);   //TODO    uintlen 
	if (u == 0)
		return (write(1, "0", 1));
	ft_printint_helper(u);
	return (counter);
}