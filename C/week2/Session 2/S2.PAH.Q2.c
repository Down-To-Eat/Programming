
#include <stdio.h>

int main() {

    int a1, d, n;
    int *p1 = &a1, *p2 = &d, *p3 = &n;

    scanf("%d", p1);
    scanf("%d", p2);
    scanf("%d", p3);

    int sum = (*p3 * (2 * (*p1) + (*p3 - 1) * (*p2))) / 2;

    printf("%d\n", sum);

    return 0;
}
