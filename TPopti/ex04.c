int ft_super_fibonacci(int index)
{
    int previous;
    int current;
    int next;

    if (index < 0)
        return -1;
    if (index == 0)
        return 0;
    previous = 0;
    current = 1;
    while (index > 1)
    {
        next = previous + current;
        previous = current;
        current = next;
        index = index - 1;
    }
    return current;
}

