#include <unistd.h>

void ft_triangle(int number)
{
    int row;
    int column;

    row = 0;
    while (row < number)
    {
        column = 0;
        while (column <= row)
        {
            write(1, "*", 1);
            column = column + 1;
        }
        write(1, "\n", 1);
        row = row + 1;
    }
}

