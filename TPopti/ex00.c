int ft_super_cumulative(int number)
{
    long long value;

    if (number <= 0)
        return 0;
    value = number;
    return value * (value + 1) / 2;
}

