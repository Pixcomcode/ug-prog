void ft_triangle(int number)
{
    const char *stars;
    int row;
    int remaining;

    stars = "****************************************************************";
    row = 0;
    while (row < number)
    {
        remaining = row + 1;
        while (remaining > 64)
        {
            write(1, stars, 64);
            remaining = remaining - 64;
        }
        write(1, stars, remaining);
        row = row + 1;
        if (row < number)
            write(1, "\n", 1);
    }
}

