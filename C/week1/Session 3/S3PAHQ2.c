#include <stdio.h>
int main() {
    int r, c, i, j;
    int a[5][5];
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    // Print transpose of matrix
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d", a[j][i]);
            if (j < r - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
// Sample Input 1
// 2 3
// 1 2 3
// 4 5 6
// Sample Output 1
// 1 4
// 2 5
// 3 6
// Explanation
// The original matrix is:
// 1 2 3
// 4 5 6
// After transposition, rows become columns:
// 1 4
// 2 5
// 3 6