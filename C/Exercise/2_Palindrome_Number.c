
#include <stdio.h>

int main()
{
    int num, original, remainder, reverse = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Negative numbers are not considered palindromes
    if (num < 0)
    {
        printf("%d is not a palindrome.", original);
    }
    else
    {
        // Reversing the number
        while (num > 0)
        {
            remainder = num % 10;           // Extract last digit
            reverse = reverse * 10 + remainder;
            num = num / 10;                 // Remove last digit
        }

        // Comparing original and reversed numbers
        if (original == reverse)
        {
            printf("%d is a palindrome.", original);
        }
        else
        {
            printf("%d is not a palindrome.", original);
        }
    }

    return 0;
}
