#include <stdio.h>
int evenFibSum(int limit) {
    int a = 0, b = 2, sum = 0, next;
    if (limit < 2) {
        return 0;
    }
    while (b <= limit) {
        sum += b;
        next = 4 * b + a;
        a = b;
        b = next;
    }
    return sum;
}
int main() {
    int limit;
    scanf("%d", &limit);
    int result = evenFibSum(limit);
    printf("%d\n", result);
    return 0;
}
// Output for Sample Cases:
// - Input: 12 → Output: 10
// - Input: 50000 → Output: 60696