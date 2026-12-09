int ft_super_sqrt(int number)
{
    long long low;
    long long high;
    long long middle;
    long long square;

    if (number < 0)
        return -1;
    low = 0;
    high = number;
    while (low <= high)
    {
        middle = low + (high - low) / 2;
        square = middle * middle;
        if (square == number)
            return middle;
        if (square < number)
            low = middle + 1;
        else
            high = middle - 1;
    }
    return -1;
}

