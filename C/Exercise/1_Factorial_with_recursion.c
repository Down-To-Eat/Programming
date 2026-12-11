#include <stdio.h>

// Recursive function to calculate factorial
int factorial(int n){
    // Base condition: factorial of 0 and 1 is 1
    if (n == 0 || n == 1)
    {
        return 1;
    }
    // Recursive call: n! = n * (n-1)!
    return n * factorial(n - 1);
}

int main(){
    int num;
    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);
    // Factorial is not defined for negative numbers
    if (num < 0)
    {
        printf("Factorial is not defined for negative numbers.");
    }
    else
    {
        // Calling the recursive function
        printf("Factorial of %d = %d", num, factorial(num));
    }
    return 0;
}
