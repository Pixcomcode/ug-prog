int ft_cumulative(int number)
{
    if (number <= 0)
        return (0);
    return ((long long)number * (number + 1LL) / 2);
}

