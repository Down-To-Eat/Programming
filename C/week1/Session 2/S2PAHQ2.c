#include <stdio.h>

double findMax(double a, double b, double c) {
    double max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}
int main() {
    double num1, num2, num3;
    scanf("%lf %lf %lf", &num1, &num2, &num3);
    double max = findMax(num1, num2, num3);
    printf("%.2lf", max);
    return 0;
}
// Sample Input:
// 2.22 3.98 3.99
// Output:
// 3.99