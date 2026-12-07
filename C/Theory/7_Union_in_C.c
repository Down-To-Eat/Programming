
#include <stdio.h>

// Union declaration
union students{
    double id;
    int roll_no;
    int batch;
};

int main() {

    // Creating union variable
    union students s1;

    // Assigning and printing ID
    s1.id = 2323.12;
    printf("Student ID: %.2lf\n", s1.id);

    // Assigning and printing roll number
    // This overwrites the previous union value
    s1.roll_no = 71;
    printf("Roll Number: %d\n", s1.roll_no);

    // Assigning and printing batch
    // This overwrites the previous union value
    s1.batch = 2023;
    printf("Batch: %d\n", s1.batch);

    return 0;
}
