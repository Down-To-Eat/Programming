#include <stdio.h>

int main() {
    int arr[] = {1, 2, 4, 5, 6};
    int n = 6;
    int sum = 0;
    int total = n * (n + 1) / 2;
    for (int i = 0; i < n - 1; i++) {
        sum = sum + arr[i];
    }
    int missing = total - sum;
    printf("Missing number = %d", missing);
    return 0;
}