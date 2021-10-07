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
    int nbr = 0;

    while (compteur < 1) {
        if (a < b < c ) {
            print = ("%c",a);
            my_putchar(print);
            print = ("%c",b);
            my_putchar(print);
            print = ("%c",c);
            my_putchar(print);
        }
        if (c == 57) {
            b = b + 1;
            c = b + 1;
            nbr = 1;
        }
        if (c < 58 && nbr == 0) {
            c = c + 1;
        }
        nbr = 0;
        if (b == 57) {
            a = a + 1;
            b = a + 1;
            c = b + 1;
        }
        if (a == 56) {
            compteur = 1;
        }
         if (a < 56) {
             print = ("%c",d);
             my_putchar(print);
             print = ("%c",e);
             my_putchar(print);
         }
    }
}
