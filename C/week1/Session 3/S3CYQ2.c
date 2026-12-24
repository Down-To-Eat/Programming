#include <stdio.h>
int main() {
    char str[501];
    int i, count;
    scanf("%500s", str);
    for (i = 0; str[i] != '\0'; i++) {
        count = 1;
        while (str[i] == str[i + 1] && str[i] != '\0') {
            count++;
            i++;
        }
        printf("%c%d", str[i], count);
    }
    return 0;
}
// Sample Input 1
// aaaabbBccdee
// Sample Output 1
// a4b2B1c2d1e2
// Sample Input 2
// abcdefgabc
// Sample Output 2
// a1b1c1d1e1f1g1a1b1c1