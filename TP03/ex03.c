#include <unistd.h>

static void ft_print_number(long long number)
{
    long long divisor;
    char digit;

    divisor = 1;
    while (number / divisor >= 10)
        divisor = divisor * 10;
    while (divisor > 0)
    {
        digit = '0' + (number / divisor) % 10;
        write(1, &digit, 1);
        divisor = divisor / 10;
    }
}

void ft_triangle_v2(int number)
{
    long long row;
    long long column;

    row = 0;
    while (row <= number)
    {
        column = 0;
        while (column <= row)
        {
            ft_print_number(column);
            column = column + 1;
        }
        write(1, "\n", 1);
        row = row + 1;
    }
}

