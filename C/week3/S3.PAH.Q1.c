
#include <stdio.h>

void sortParcels(int arr[], int n) {
    int i, j, temp;
    int totalSwaps = 0;
    int round = 1;
    int swapped;

    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        int roundSwaps = 0;

        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                totalSwaps++;
                roundSwaps++;
                swapped = 1;
            }
        }

        if (swapped) {
            printf("Round %d:\n", round);

            for (j = 0; j < n; j++) {
                printf("%d", arr[j]);
                if (j < n - 1)
                    printf(" ");
            }
            printf("\n");

            round++;
        }

        if (!swapped)
            break;
    }

    printf("Total swaps: %d\n", totalSwaps);

    printf("Sorted order: ");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1)
            printf(" ");
    }
    printf("\n");
}

int main() {
    int n, i;
    int arr[20];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    sortParcels(arr, n);

    return 0;
}
