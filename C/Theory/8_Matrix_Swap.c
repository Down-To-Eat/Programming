
#include <stdio.h>
#include <string.h>

// ------------------------------------------------
// 1. MATRIX (2D ARRAY)
// ------------------------------------------------

void Matrix() {

    printf("\n========== MATRIX ==========\n");

    // Predefined square matrix of size 3 x 3
    int size = 3;

    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Displaying row and column positions
    printf("\nRow and Column Positions:\n");

    for (int i = 0; i < size; i++) {

        for (int j = 0; j < size; j++) {

            printf("(%d,%d) ", i, j);

        }

        printf("\n");
    }

    // Displaying matrix elements
    printf("\nMatrix Elements:\n");

    for (int i = 0; i < size; i++) {

        for (int j = 0; j < size; j++) {

            printf("%d ", arr[i][j]);

        }

        printf("\n");
    }
}


// ------------------------------------------------
// 2. STRING REVERSAL
// ------------------------------------------------

void ReverseString() {

    printf("\n========== STRING REVERSAL ==========\n");

    // Predefined string
    char ch[50] = "HARSH";

    // Finding string length
    int len = strlen(ch);

    printf("Original String: %s\n", ch);

    // Reversing the string using swapping
    for (int i = 0; i < len / 2; i++) {

        // Temporary variable stores current character
        char temp = ch[i];

        // Swap first character with last character
        ch[i] = ch[len - 1 - i];

        // Put saved character at the opposite position
        ch[len - 1 - i] = temp;

    }

    // Displaying reversed string
    printf("Reversed String: %s\n", ch);
}


// ------------------------------------------------
// 3. SWAP VALUES USING POINTERS
// ------------------------------------------------

// Passing addresses using pointers
void SwapValue(int *x, int *y) {

    // Temporary variable stores first value
    int temp = *x;

    // First variable gets second value
    *x = *y;

    // Second variable gets original first value
    *y = temp;
}


void SwapArray() {

    printf("\n========== SWAP VALUES ==========\n");

    // Predefined array
    int arr[] = {2, 3, 4, 5};

    int size = 4;

    printf("Before Swapping: ");

    for (int i = 0; i < size; i++) {

        printf("%d ", arr[i]);

    }

    // Swapping first and last elements
    SwapValue(&arr[0], &arr[3]);

    printf("\nAfter Swapping: ");

    for (int i = 0; i < size; i++) {

        printf("%d ", arr[i]);

    }

    printf("\n");
}


// ------------------------------------------------
// MAIN FUNCTION
// ------------------------------------------------

int main() {

    // Calling matrix function
    Matrix();

    // Calling string reversal function
    ReverseString();

    // Calling array swapping function
    SwapArray();

    return 0;
}
