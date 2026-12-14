#include <stdio.h>

int main() {
    int num = 784;
    int reverse = 0;
    int remainder;
    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }
    printf("Reversed number = %d", reverse);
    return 0;
}