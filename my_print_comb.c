/*
** EPITECH PROJECT, 2021
** Print Combination
** File description:
** C program
*/
int my_print_comb(void)
{
    int compteur = 0;
    int print;
    int a = 48;
    int b = 49;
    int c = 50;
    int d = 44;
    int e = 32;

    while (compteur < 1) {
        if (a < b < c ) {
            print = ("%c",a);
            my_putchar(print);
            print = ("%c",b);
            my_putchar(print);
            print = ("%c",c);
            my_putchar(print);
            print = ("%c",d);
	    my_putchar(print);
            print = ("%c",e);
            my_putchar(print);
        }
        if (c == 57) {
            c = 48;
	}
        else {
            c = c + 1;
        }
        if (b == 56) {
            b = 48;
        }
        if (b == 48) {
	    a = a + 1;
        }
        if (c == 48) {
            b = b + 1;
        }
        if (b <= a && b!=a) {
            b = a + 1;
        }
        if (c <= b) {
	    c = b + 1;
        }
        if (a == 56) {
            compteur++;
        }
    }
}
