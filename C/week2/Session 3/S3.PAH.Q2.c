
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

char* toggleCase(char *input) {
    int len = strlen(input);

    char *result = (char*)malloc((len + 1) * sizeof(char));

    if (result == NULL) {
        return NULL;
    }

    for (int i = 0; i < len; i++) {
        if (islower(input[i])) {
            result[i] = toupper(input[i]);
        }
        else if (isupper(input[i])) {
            result[i] = tolower(input[i]);
        }
        else {
            result[i] = input[i];
        }
    }

    result[len] = '\0';

    return result;
}

int main() {
    char input[101];

    if (scanf("%100[^\n]", input) != 1) {
        printf("Error reading input.\n");
        return 1;
    }

    char* result = toggleCase(input);

    if (result == NULL) {
        return 1;
    }

    printf("%s", result);

    free(result);

    return 0;
}
