#include <unistd.h>

static char square_char(int col, int row, int x, int y)
{
    if ((row == 0 || row == y - 1) && (col == 0 || col == x - 1))
        return 'o';
    if (row == 0 || row == y - 1)
        return '-';
    if (col == 0 || col == x - 1)
        return '|';
    return ' ';
}

void ft_square_one(int x, int y)
{
    int row;
    int col;
    char symbol;

    if (x <= 0 || y <= 0)
        return;
    row = 0;
    while (row < y)
    {
        col = 0;
        while (col < x)
        {
            symbol = square_char(col, row, x, y);
            write(1, &symbol, 1);
            col++;
        }
        write(1, "\n", 1);
        row++;
    }
}

