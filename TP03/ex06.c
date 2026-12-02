static int ft_is_prime(int number)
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

int ft_find_next_prime(int number)
{
    if (number <= 2)
        return (2);
    if (number % 2 == 0)
        number = number + 1;
    while (ft_is_prime(number) == 0)
        number = number + 2;
    return (number);
}

