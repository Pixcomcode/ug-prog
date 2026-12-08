static void ft_print_number(long long number)
{
    char digits[20];
    int index;

    index = 20;
    while (number >= 10)
    {
        index = index - 1;
        digits[index] = '0' + number % 10;
        number = number / 10;
    }
    index = index - 1;
    digits[index] = '0' + number;
    write(1, digits + index, 20 - index);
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
        if (row < number)
            write(1, "\n", 1);
        row = row + 1;
    }
}

