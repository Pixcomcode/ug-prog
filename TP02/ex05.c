#include <stdio.h>

static void ft_print_parity(int start, int end, int odd)
{
    long long current;

    current = start;
    if ((current % 2 != 0) != odd) {
        current = current + 1;
    }
    if (current > end) {
        return;
    }
    if (odd == 0) {
        printf("Even : ");
    }
    else {
        printf("Odd : ");
    }
    while (current <= end) {
        printf("%lld", current);
        current = current + 2;
    }
    printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    ft_print_parity(start, end, 0);
    ft_print_parity(start, end, 1);
}

