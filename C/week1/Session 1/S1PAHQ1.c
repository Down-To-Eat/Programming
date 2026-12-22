
#include <stdio.h>

int main() {
    int choice;
    double speed, convertedSpeed;

    scanf("%d %lf", &choice, &speed);

    switch (choice) {
        case 1:
            convertedSpeed = speed * 1.60934;
            printf("Converted Speed: %.2lf kph", convertedSpeed);
            break;

        case 2:
            convertedSpeed = speed / 1.60934;
            printf("Converted Speed: %.2lf mph", convertedSpeed);
            break;

        case 3:
            convertedSpeed = speed * 0.868976;
            printf("Converted Speed: %.2lf knots", convertedSpeed);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
