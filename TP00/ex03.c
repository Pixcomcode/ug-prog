#include <stdio.h>

int main(void)
{
    int cote;

    cote = 5;
    printf("%lld\n", (long long)cote * 4);
    printf("%lld\n", (long long)cote * cote);
    return (0);
}

