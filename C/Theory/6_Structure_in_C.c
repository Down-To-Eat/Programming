
#include <stdio.h>

// Structure declaration
struct students{
    char name[50];
    double id;
    int roll_no;
    int batch;
};

int main() {

    // Creating an array of 3 student structures
    struct students s1[3];

    // Taking input for 3 students
    for (int i = 0; i < 3; i++) {

        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", s1[i].name);

        printf("Enter ID: ");
        scanf("%lf", &s1[i].id);

        printf("Enter roll number: ");
        scanf("%d", &s1[i].roll_no);

        printf("Enter batch: ");
        scanf("%d", &s1[i].batch);
    }

    // Displaying student details
    printf("\n----- Student Records -----\n");

    for (int i = 0; i < 3; i++) {

        printf("\nStudent %d\n", i + 1);

        printf("Name: %s\n", s1[i].name);
        printf("ID: %.2lf\n", s1[i].id);
        printf("Roll Number: %d\n", s1[i].roll_no);
        printf("Batch: %d\n", s1[i].batch);
    }

    return 0;
}
