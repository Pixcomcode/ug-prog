#include <stdio.h>

int main(void)
{
    int T;
    int hours;
    int minutes;
    int seconds;

    T = 903219;
    hours = T / 3600;
    minutes = (T % 3600) / 60;
    seconds = T % 60;
    printf("%d\n", hours);
    printf("%d\n", minutes);
    printf("%d\n", seconds);
    return (0);
}

