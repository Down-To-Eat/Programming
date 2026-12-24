#include <stdio.h>

int decimalToOctal(int decimal) {
    if (decimal == 0) {
        return 0;
    }
    return (decimalToOctal(decimal / 8) * 10) + (decimal % 8);
}

int main() {
    int decimal;
    scanf("%d", &decimal);
    printf("%d\n", decimalToOctal(decimal));
    return 0;
}
// Sample Outputs:
// - Input: 25 → Output: 31
// - Input: 200 → Output: 310