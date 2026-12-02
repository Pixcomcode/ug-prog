#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    long long current;
    int step;
    int printed;

    current = start;
    step = 2;
    printed = 0;
    if (start > end)
        step = -2;
    if (current % 2 != 0)
        current = current + step / 2;
    while ((step > 0 && current <= end) || (step < 0 && current >= end))
    {
        if (printed == 1)
            printf(" ");
        printf("%lld", current);
        printed = 1;
        current = current + step;
    }
    if (printed == 1)
        printf("\n");
}

