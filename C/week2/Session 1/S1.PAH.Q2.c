
#include <stdio.h>
#include <stdlib.h>

struct Complex {
    double real;
    double imag;
};

int main() {
    struct Complex *num1, *num2;

    // Dynamic memory allocation
    num1 = (struct Complex *)malloc(sizeof(struct Complex));
    num2 = (struct Complex *)malloc(sizeof(struct Complex));

    if (num1 == NULL || num2 == NULL) {
        free(num1);
        free(num2);
        return 1;
    }

    // Input two complex numbers
    scanf("%lf %lf", &num1->real, &num1->imag);
    scanf("%lf %lf", &num2->real, &num2->imag);

    double a = num1->real;
    double b = num1->imag;
    double c = num2->real;
    double d = num2->imag;

    // Addition
    double addReal = a + c;
    double addImag = b + d;

    // Subtraction
    double subReal = a - c;
    double subImag = b - d;

    // Multiplication
    double mulReal = (a * c) - (b * d);
    double mulImag = (a * d) + (b * c);

    // Division
    double denominator = (c * c) + (d * d);

    double divReal = ((a * c) + (b * d)) / denominator;
    double divImag = ((b * c) - (a * d)) / denominator;

    // Display results
    printf("Addition: %.2f + %.2fi\n", addReal, addImag);

    printf("Subtraction: %.2f + %.2fi\n", subReal, subImag);

    printf("Multiplication: %.2f + %.2fi\n", mulReal, mulImag);

    printf("Division: %.2f + %.2fi\n", divReal, divImag);

    // Release allocated memory
    free(num1);
    free(num2);

    return 0;
}
