#include "ft_printf.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdarg.h>

int	ft_printf(const char *format, ...);

int	main(void)
{
	int		my_ret;
	int		std_ret;
	char	*str = "Hallo Welt";
	int		n = -42;
	unsigned int	u = 4294967295;
	void	*ptr = &n;


	printf("pf_hexlen(255) = %d\n", pf_hexlen(255));
	printf("pf_hexlen(0x736eb5b00020) = %d\n", pf_hexlen(0x736eb5b00020ULL));
	// --- c ---
	my_ret = ft_printf("c: [%c]\n", 'A');
	std_ret = printf("c: [%c]\n", 'A');
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- s ---
	my_ret = ft_printf("s: [%s]\n", str);
	std_ret = printf("s: [%s]\n", str);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- d / i ---
	my_ret = ft_printf("d: [%d]\n", n);
	std_ret = printf("d: [%d]\n", n);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	my_ret = ft_printf("i: [%i]\n", n);
	std_ret = printf("i: [%i]\n", n);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- u ---
	my_ret = ft_printf("u: [%u]\n", u);
	std_ret = printf("u: [%u]\n", u);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- p ---
	my_ret = ft_printf("p: [%p]\n", ptr);
	std_ret = printf("p: [%p]\n", ptr);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- x / X ---
	my_ret = ft_printf("x: [%x]\n", 255);
	std_ret = printf("x: [%x]\n", 255);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	my_ret = ft_printf("X: [%X]\n", 255);
	std_ret = printf("X: [%X]\n", 255);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- Literale Prozent ---
	my_ret = ft_printf("percent: [%%]\n");
	std_ret = printf("percent: [%%]\n");
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- Unbekanntes Format / Sonderfälle ---
	my_ret = ft_printf("unknown: [%z]\n", 0);
	std_ret = printf("unknown: [%z]\n", 0);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- Leerer String / NULL ---
	my_ret = ft_printf("NULL s: [%s]\n", (char *)NULL);
	std_ret = printf("NULL s: [%s]\n", (char *)NULL);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	// --- 0 bei d und x ---
	my_ret = ft_printf("zero d: [%d]\n", 0);
	std_ret = printf("zero d: [%d]\n", 0);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	my_ret = ft_printf("zero x: [%x]\n", 0);
	std_ret = printf("zero x: [%x]\n", 0);
	printf("   -> ft=%d, std=%d\n\n", my_ret, std_ret);

	return (0);
}