/*
** EPITECH PROJECT, 2021
** Nombre Positif/Négatif?
** File description:
** C program
*/
int my_isneg(int n)
{
    int print;
    int	a = 80;    
    int b = 78;
    if (n >= 0) {
        print = ("%c",a);
        my_putchar(print);
    }
    else {
 	print =	("%c",b);
        my_putchar(print);
    }    
}
