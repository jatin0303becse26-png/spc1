/*#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }

    int opposite_signs = (a ^ b) < 0;

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    if (opposite_signs) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }

    printf("After Swap: a = %lld, b = %lld\n", a, b);

    return 0;
}*/

#include <stdio.h>

int main(void) {
    int y;
    if (scanf("%d", &y) != 1) {
        return 0;
    }

    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
        printf("Leap Year\n");
    } else {
        printf("Not a Leap Year\n");
    }

    return 0;
}
