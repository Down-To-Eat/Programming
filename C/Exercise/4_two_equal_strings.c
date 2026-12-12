
#include <stdio.h>
#include <string.h>

int main() {

    char str1[] = "hello world";
    char str2[] = "hello world";

    if (strcmp(str1, str2) == 0) {
        printf("Both strings are equal.");
    }
    else {
        printf("Both strings are not equal.");
    }

    return 0;
}
