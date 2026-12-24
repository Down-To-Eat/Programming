#include <stdio.h>
int main() {
    char str[101];
    int i, len = 0;
    scanf("%100s", str);
    while (str[len] != '\0') {
        len++;
    }
    printf("Reversed string: ");
    for (i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}
// Sample Output 1
// Input:
// umbrella
// Output:
// Reversed string: allerbmu
// Sample Output 2
// Input:
// Mouse
// Output:
// Reversed string: esuoM