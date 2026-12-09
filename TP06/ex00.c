void ft_print_int_tab(int tab[], int size)
{
    int i;

    if (size <= 0)
        return;
    printf("%d", tab[0]);
    i = 1;
    while (i < size)
    {
        printf(" %d", tab[i]);
        i = i + 1;
    }
    printf("\n");
}

