/*
** EPITECH PROJECT, 2021
** My print Alphabet
** File description:
** C program
*/


int    my_print_alpha(void)
{

 int compteur = 97;

     while (compteur < 123)
    {
        int print;

        print = ("%c",compteur);
        my_putchar(print);
        compteur++;
    }
}

