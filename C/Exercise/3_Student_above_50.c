
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int score;
};

int main() {

    // Array of student objects with pre-loaded data
    struct Student students[5] = {
        {101, "Rahul", 85},
        {102, "Priya", 45},
        {103, "Aman", 72},
        {104, "Sneha", 38},
        {105, "Karan", 90}
    };

    printf("Students scoring above 50:\n\n");

    for (int i = 0; i < 5; i++) {

        if (students[i].score > 50) {

            printf("Student ID: %d\n", students[i].id);
            printf("Student Name: %s\n", students[i].name);
            printf("Score: %d\n\n", students[i].score);

        }
    }

    return 0;
}
