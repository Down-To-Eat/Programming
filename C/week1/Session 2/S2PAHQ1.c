#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", gcd(a, b));
    return 0;
}
// Sample Input 1:
// 8 12
// Output:
// 4
// Sample Input 2:
// 10 25
// Output:
// 5