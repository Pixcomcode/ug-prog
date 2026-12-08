void ft_print_even_numbers_in_range(int start, int end)
{
    long long current;
    int step;

    current = start;
    step = 2;
    if (start > end)
        step = -2;
    if (current % 2 != 0)
        current = current + step / 2;
    if ((step > 0 && current > end) || (step < 0 && current < end))
        return;
    printf("%lld", current);
    current = current + step;
    while ((step > 0 && current <= end) || (step < 0 && current >= end))
    {
        printf(" %lld", current);
        current = current + step;
    }
}

