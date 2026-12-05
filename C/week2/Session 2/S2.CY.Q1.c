
#include <stdio.h>

typedef int Number;
typedef int Counter;
typedef int Flag;

int main() {
    Number n;
    scanf("%d", &n);

    Number ratings[100];
    Counter frequency[11] = {0};
    Flag visited[11] = {0};

    // Read ratings and count frequencies
    for (int i = 0; i < n; i++) {
        scanf("%d", &ratings[i]);
        frequency[ratings[i]]++;
    }

    printf("Frequency Analysis:\n");

    // Print each unique rating in input order
    for (int i = 0; i < n; i++) {
        Number rating = ratings[i];

        if (visited[rating] == 0) {
            visited[rating] = 1;

            printf("Element: %d\n", rating);
            printf("Count: %d\n", frequency[rating]);

            if (frequency[rating] >= 5) {
                printf("Level: High\n");
            }
            else if (frequency[rating] == 3 ||
                     frequency[rating] == 4) {
                printf("Level: Medium\n");
            }
            else {
                printf("Level: Low\n");
            }
        }
    }

    return 0;
}
