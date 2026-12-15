
#include <stdio.h>

int main() {
    int arr[] = {10, 25, 5, 40, 40, 30, 15};
    int n = 7;

    int largest = arr[0];
    int secondLargest = -1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
        }
    }

    printf("Second largest distinct element = %d", secondLargest);

    return 0;
}
