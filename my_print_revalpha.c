/*
** EPITECH PROJECT, 2021
** Alphabet à l'envers
** File description:
** C program
*/    

int my_print_revalpha(void)
{
    int compteur = 122;

    while (compteur > 96) {
        int print;

        print = ("%c",compteur);
        my_putchar(print);
        compteur = compteur - 1;
    }
}
