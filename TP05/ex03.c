static int ft_fibonacci_step(int index, int current, int next)
{
    if (index == 0)
        return current;
    if (index == 1)
        return next;
    return ft_fibonacci_step(index - 1, next, current + next);
}

int ft_fibonacci(int index)
{
    if (index < 0)
        return -1;
    return ft_fibonacci_step(index, 0, 1);
}

