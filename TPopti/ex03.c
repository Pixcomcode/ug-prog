int ft_super_is_prime(int number)
{
    int divisor;

    if (number < 2)
        return 0;
    if (number == 2 || number == 3)
        return 1;
    if (number % 2 == 0 || number % 3 == 0)
        return 0;
    divisor = 5;
    while (divisor <= number / divisor)
    {
        if (number % divisor == 0 || number % (divisor + 2) == 0)
            return 0;
        divisor = divisor + 6;
    }
    return 1;
}

