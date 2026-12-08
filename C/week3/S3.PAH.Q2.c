
#include <stdio.h>

void loadBoxes(int arr[], int n) {
    int i, j, maxIndex, temp;
    int totalSwaps = 0;

    for (i = n - 1; i > 0; i--) {
        maxIndex = 0;

        // Find the heaviest box
        for (j = 1; j <= i; j++) {
            if (arr[j] > arr[maxIndex]) {
                maxIndex = j;
            }
        }

        // Swap only if the heaviest box is not
        // already at the end
        if (maxIndex != i) {
            temp = arr[maxIndex];
            arr[maxIndex] = arr[i];
            arr[i] = temp;

            totalSwaps++;
        }

        // Print array after every step
        printf("Step %d:\n", n - i);

        for (j = 0; j < n; j++) {
            printf("%d", arr[j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("Total swaps: %d\n", totalSwaps);
}

int main() {
    int n, i;
    int arr[20];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    loadBoxes(arr, n);

    return 0;
}
