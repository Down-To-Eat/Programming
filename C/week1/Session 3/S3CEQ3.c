#include <stdio.h>
int main() {
    int n, i;
    int a[20];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int max = a[0];
    int min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("Maximum element is: %d\n", max);
    printf("Minimum element is: %d", min);
    return 0;
}
// Sample Input 1
// 7
// -34 -57 40 -41 133 77 81
// Sample Output 1
// Maximum element is: 133
// Minimum element is: -57