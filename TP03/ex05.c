int ft_is_prime(int number)
{
    int divisor;

    if (number < 2)
        return (0);
    if (number == 2)
        return (1);
    if (number % 2 == 0)
        return (0);
    divisor = 3;
    while (divisor <= number / divisor)
    {
        if (number % divisor == 0)
            return (0);
        divisor = divisor + 2;
    }
    return (1);
}

