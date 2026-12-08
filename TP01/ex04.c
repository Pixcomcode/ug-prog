#include <stdio.h>

int main(void) {
    int a;
    int b;
    int c;
    long double delta;
    long double root;

    a = 1;
    b = -3;
    c = 2;
    delta = (long double)b * b - 4.0L * a * c;
    printf("Delta = %.0Lf\n", delta);
    if (delta > 0) {
        root = delta;
        while (root - delta / root > root * 0.000000000001L)
            root = (root + delta / root) / 2.0L;
        printf("Il existe 2 solutions\nx1 = %Lf\n", (0.0L - b - root) / a / 2);
        printf("x2 = %Lf\n", (0.0L - b + root) / a / 2);
    }
    if (delta == 0)
        printf("Il existe 1 solution\nx = %Lf\n", (0.0L - b) / a / 2);
    if (delta < 0)
        printf("Il n'existe aucune solution\n");
    return 0;
}

