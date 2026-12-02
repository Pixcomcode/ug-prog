int ft_power(int number, int power)
{
    int result;

    if (power < 0)
        return (0);
    result = 1;
    while (power > 0)
    {
        if (power % 2 != 0)
            result = result * number;
        power = power / 2;
        if (power > 0)
            number = number * number;
    }
    return (result);
}

