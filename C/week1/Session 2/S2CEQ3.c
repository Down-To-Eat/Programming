#include <stdio.h>

int main() {
    int n, i = 1;
    scanf("%d", &n);
    do {
        printf("%d * %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);
    return 0;
}
// Sample Input:
// 5
// Sample Output:
// 5 * 1 = 5
// 5 * 2 = 10
// 5 * 3 = 15
// 5 * 4 = 20
// 5 * 5 = 25
// 5 * 6 = 30
// 5 * 7 = 35
// 5 * 8 = 40
// 5 * 9 = 45
// 5 * 10 = 50