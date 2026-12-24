#include <stdio.h>
#include <string.h>
int main() {
    char str[1001], word[101];
    int i, j, count = 0;
    fgets(str, sizeof(str), stdin);
    scanf("%100s", word);
    int len1 = strlen(str);
    int len2 = strlen(word);
    for (i = 0; i <= len1 - len2; i++) {
        for (j = 0; j < len2; j++) {
            if (str[i + j] != word[j]) {
                break;
            }
        }
        if (j == len2) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
// Sample Input 1
// I felt happy because I saw the others were happy and bec happy
// happy
// Sample Output 1
// 3
// Sample Input 2
// If you tell the truth, you don't have to remember anything
// truth
// Sample Output 2
// 1