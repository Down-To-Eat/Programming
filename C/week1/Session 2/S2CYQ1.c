#include <stdio.h>
int digitSum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int digitalRoot(int n) {
    while (n >= 10) {
        n = digitSum(n);
    }
    return n;
}
int main() {
    int n;
    scanf("%d", &n);
    printf("%d", digitalRoot(n));
    return 0;
}
// Sample Input 1:
// 5678
// Output:
// 8
// Sample Input 2:
// 1234
// Output:
// 1