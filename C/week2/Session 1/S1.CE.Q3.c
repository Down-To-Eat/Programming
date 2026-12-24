#include <stdio.h>
int main(){
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);
    int *ptrX = &x;
    int *ptrY = &y;
    *ptrX = *ptrX + 3;
    *ptrY = *ptrY - 2;
    *ptrX = *ptrX * *ptrY;
    printf("x = %d\n",x);
    printf("y = %d\n",y);
    return 0;
}
// Case 1:
// Input:
// 5
// 9
// Output:
// x = 56
// y = 7
// Case 1:
// Input:
// 45
// 12
// Output:
// x = 480
// y = 10
// Case 1:
// Input:
// 478
// 356
// Output:
// x = 170274
// y = 354