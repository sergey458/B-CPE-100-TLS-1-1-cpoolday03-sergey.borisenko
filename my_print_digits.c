/*
** EPITECH PROJECT, 2021
** Digits0123456789
** File description:
** C program
*/
void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_print_digits(void)
{
    int compteur = 48;
    
    while (compteur < 58) {
        int print;
        
        print = ("%c",compteur);
        my_putchar(print);
        compteur++;
    }
}

int main(void)
{
    my_print_digits();
    return (0);
}
