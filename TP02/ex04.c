#include <stdio.h>

void ft_print_number_len(int number)
{
    int length;

    length = 1;
    while (number >= 10 || number <= -10) {
        number = number / 10;
        length = length + 1;
    }
    printf("%d\n", length);
}

