#include <stdio.h>
int main() {
    int n, i, count = 0;
    int a[10];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] < 0) {
            count++;
        }
    }
    if (count == 0) {
        printf("No negative elements in the array");
    } else {
        printf("Total negative elements in array = %d", count);
    }
    return 0;
}
// Sample Input 1
// 3
// -1000 -99 1000
// Sample Output 1
// Total negative elements in array = 2
// Sample Input 2
// 5
// 6 3 2 1 9
// Sample Output 2
// No negative elements in the array