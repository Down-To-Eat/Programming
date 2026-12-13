#include <stdio.h>

int main() {
    int num = 12345;
    int sum = 0;
    int digit;
    while (num > 0){
        digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    }
    printf("Sum of digits = %d", sum);
    return 0;
}