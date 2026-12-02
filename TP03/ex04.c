int ft_sqrt(int number)
{
    int low;
    int high;
    int middle;
    long long square;

    if (number < 0)
        return (-1);
    low = 0;
    high = number;
    while (low <= high)
    {
        middle = low + (high - low) / 2;
        square = (long long)middle * middle;
        if (square == number)
            return (middle);
        if (square < number)
            low = middle + 1;
        else
            high = middle - 1;
    }
    return (-1);
}

