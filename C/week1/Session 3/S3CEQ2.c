#include <stdio.h>
int main() {
    int n, i, j, a[8][8];
    int sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] % 2 == 0) {
                sum += a[i][j];
            }
        }
    }
    printf("%d", sum);
    return 0;
}
// Sample Input 1
// 4
// 2 7 8 9
// 4 0 6 7
// 8 9 4 1
// 1 2 8 7
// Sample Output 1
// 42