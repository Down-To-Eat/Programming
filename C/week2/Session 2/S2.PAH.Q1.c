
#include <stdio.h>
#include <string.h>

int main() {

    char sentence[1002];

    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';

    char *ptr = sentence;
    char *longestWord = ptr;
    char *currentWord = ptr;

    int maxLength = 0;
    int currentLength = 0;

    while (*ptr != '\0') {

        if (*ptr != ' ') {
            currentLength++;
        }
        else {
            if (currentLength > maxLength) {
                maxLength = currentLength;
                longestWord = currentWord;
            }

            currentLength = 0;
            currentWord = ptr + 1;
        }

        ptr++;
    }

    if (currentLength > maxLength) {
        maxLength = currentLength;
        longestWord = currentWord;
    }

    printf("Longest word: ");

    for (int i = 0; i < maxLength; i++) {
        printf("%c", longestWord[i]);
    }

    return 0;
}
