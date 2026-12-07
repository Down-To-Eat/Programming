
#include <stdio.h>
#include <stdlib.h>

int main() {

    // STEP 1: Allocate memory for 5 integers using calloc
    // calloc initializes all elements to zero
    int *arr = (int *) calloc(5, sizeof(int));

    // Checking memory allocation
    if (arr == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    // STEP 2: Display initial values
    printf("Initial values:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    // STEP 3: Taking input for 5 elements
    printf("\n\nEnter 5 numbers:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // STEP 4: Displaying 5 elements
    printf("\nFirst 5 elements:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    // STEP 5: Increasing memory from 5 to 10 integers
    // Using a temporary pointer protects the original pointer
    int *temp = (int *) realloc(arr, 10 * sizeof(int));

    if (temp == NULL) {
        printf("\nMemory reallocation failed!");

        free(arr);
        return 1;
    }

    // Updating the pointer
    arr = temp;

    // STEP 6: Taking input for 5 additional elements
    printf("\n\nEnter 5 more numbers:\n");

    for (int i = 5; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    // STEP 7: Displaying all 10 elements
    printf("\nAll 10 elements:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    // STEP 8: Releasing allocated memory
    free(arr);

    // Setting pointer to NULL
    arr = NULL;

    printf("\n\nMemory released successfully.\n");

    return 0;
}