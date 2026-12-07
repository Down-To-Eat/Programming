
#include <stdio.h>

// Recursive function to calculate sum
int SumOfNumber(int n){

    // BASE CONDITION:
    // Sum of numbers up to 1 is 1.
    if (n == 1) {
        return 1;
    }

    // RECURSIVE CALL:
    // Add n to the sum of all previous numbers.
    return n + SumOfNumber(n - 1);
}

int main() {

    // Store the returned value in Ans.
    int Ans = SumOfNumber(5);

    // Print the final answer.
    printf("Sum = %d\n", Ans);

    return 0;
}
