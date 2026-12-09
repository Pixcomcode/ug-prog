static void sift_down(int tab[], int size, int root)
{
    int child;
    int temp;

    while (root < size / 2)
    {
        child = root * 2 + 1;
        if (child + 1 < size && tab[child + 1] > tab[child])
            child = child + 1;
        if (tab[root] >= tab[child])
            return;
        temp = tab[root];
        tab[root] = tab[child];
        tab[child] = temp;
        root = child;
    }
}

void ft_super_array_sort(int tab[], int size)
{
    int root;
    int temp;

    if (size <= 1)
        return;
    root = size / 2;
    while (root > 0)
    {
        root = root - 1;
        sift_down(tab, size, root);
    }
    while (size > 1)
    {
        size = size - 1;
        temp = tab[0];
        tab[0] = tab[size];
        tab[size] = temp;
        sift_down(tab, size, 0);
    }
}

