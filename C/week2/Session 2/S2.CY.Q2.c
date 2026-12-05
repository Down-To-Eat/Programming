
#include <stdio.h>
#include <math.h>

struct Triangle {
    int side1;
    int side2;
    int side3;
};

int isValidTriangle(struct Triangle t) {
    if ((t.side1 + t.side2 > t.side3) && (t.side1 + t.side3 > t.side2) && (t.side2 + t.side3 > t.side1)) {
        return 1;
    }
    return 0;
}

double calculateArea(struct Triangle t) {
    double s = (t.side1 + t.side2 + t.side3) / 2.0;

    double area = sqrt(s * (s - t.side1)*(s - t.side2)*(s - t.side3));

    return area;
}

int main() {
    struct Triangle triangle;

    scanf("%d %d %d",
          &triangle.side1,
          &triangle.side2,
          &triangle.side3);

    if (isValidTriangle(triangle)) {
        double area = calculateArea(triangle);
        printf("%.1f\n", area);
    } 
    else {
        printf("Invalid Triangle\n");
    }

    return 0;
}
