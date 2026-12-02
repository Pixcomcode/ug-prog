#include <unistd.h>

static void ft_print(void)
{
    write(1, "Le savoir est une force.\n", 25);
}

void ft_print_more(int number)
{
    int i;

    i = 1;
    while (i < number) {
        ft_print();
        i = i + 1;
    }
}

