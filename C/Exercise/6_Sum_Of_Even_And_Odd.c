
#include <stdio.h>

int main() {

    int num = 1234567;
    int digit;
    int even = 0, odd = 0;

    if (num < 0) {
        num = -num;
    }

    if (num == 0) {
        even = 1;
    }

    while (num > 0) {

        digit = num % 10;

        if (digit % 2 == 0) {
            even++;
        }
        else {
            odd++;
        }

        num = num / 10;
    }

    printf("Number of even digits = %d\n", even);
    printf("Number of odd digits = %d\n", odd);

    return 0;
}
