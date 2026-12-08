void ft_array_sort_asc(int tab[], int size)
{
    int i;
    int j;
    int value;

    i = 1;
    while (i < size)
    {
        value = tab[i];
        j = i;
        while (j > 0 && tab[j - 1] > value)
        {
            tab[j] = tab[j - 1];
            j = j - 1;
        }
        tab[j] = value;
        i = i + 1;
    }
}

