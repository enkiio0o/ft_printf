#include "ft_printf.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdarg.h>

int	ft_printf(const char *format, ...);

static void	print_header(const char *title)
{
	printf("\n========================================\n");
	printf("TEST: %s\n", title);
	printf("========================================\n");
}

int	main(void)
{
	int				my_ret;
	int				std_ret;
	char			*str = "Hallo Welt";
	int				n = -42;
	unsigned int	u = 4294967295;
	void			*ptr = &n;

	print_header("Hilfsfunktion pf_hexlen");
	printf("pf_hexlen(255)               = %d\n", pf_hexlen(255));
	printf("pf_hexlen(0x736eb5b00020ULL) = %d\n",
		pf_hexlen(0x736eb5b00020ULL));

	/* --- %c : einzelnes Zeichen --- */
	print_header("%%c - einzelnes Zeichen");
	my_ret = ft_printf("c: [%c]\n", 'A');
	std_ret = printf("c: [%c]\n", 'A');
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %s : Zeichenkette --- */
	print_header("%%s - Zeichenkette");
	my_ret = ft_printf("s: [%s]\n", str);
	std_ret = printf("s: [%s]\n", str);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %d : vorzeichenbehaftete Dezimalzahl --- */
	print_header("%%d - vorzeichenbehaftete Dezimalzahl");
	my_ret = ft_printf("d: [%d]\n", n);
	std_ret = printf("d: [%d]\n", n);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %i : wie %d --- */
	print_header("%%i - vorzeichenbehaftete Dezimalzahl (Alias von %%d)");
	my_ret = ft_printf("i: [%i]\n", n);
	std_ret = printf("i: [%i]\n", n);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %u : vorzeichenlose Dezimalzahl --- */
	print_header("%%u - vorzeichenlose Dezimalzahl");
	my_ret = ft_printf("u: [%u]\n", u);
	std_ret = printf("u: [%u]\n", u);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %p : Zeigeradresse --- */
	print_header("%%p - Zeigeradresse");
	my_ret = ft_printf("p: [%p]\n", ptr);
	std_ret = printf("p: [%p]\n", ptr);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %x : Hexadezimal klein --- */
	print_header("%%x - Hexadezimal (Kleinbuchstaben)");
	my_ret = ft_printf("x: [%x]\n", 255);
	std_ret = printf("x: [%x]\n", 255);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %X : Hexadezimal groß --- */
	print_header("%%X - Hexadezimal (Großbuchstaben)");
	my_ret = ft_printf("X: [%X]\n", 255);
	std_ret = printf("X: [%X]\n", 255);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %% : literales Prozentzeichen --- */
	print_header("%%%% - literales Prozentzeichen");
	my_ret = ft_printf("percent: [%%]\n");
	std_ret = printf("percent: [%%]\n");
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- Unbekanntes Format / Sonderfall --- */
	print_header("Unbekanntes Format %%z (Sonderfall)");
	my_ret = ft_printf("unknown: [%z]\n", 0);
	std_ret = printf("unknown: [%z]\n", 0);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- %s mit NULL-Zeiger --- */
	print_header("%%s mit NULL-Zeiger");
	my_ret = ft_printf("NULL s: [%s]\n", (char *)NULL);
	std_ret = printf("NULL s: [%s]\n", (char *)NULL);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- 0 als %d --- */
	print_header("Nullwert bei %%d");
	my_ret = ft_printf("zero d: [%d]\n", 0);
	std_ret = printf("zero d: [%d]\n", 0);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	/* --- 0 als %x --- */
	print_header("Nullwert bei %%x");
	my_ret = ft_printf("zero x: [%x]\n", 0);
	std_ret = printf("zero x: [%x]\n", 0);
	printf("   -> ft=%d, std=%d\n", my_ret, std_ret);

	printf("\n========================================\n");
	printf("ALLE TESTS ABGESCHLOSSEN\n");
	printf("========================================\n");
	return (0);
}