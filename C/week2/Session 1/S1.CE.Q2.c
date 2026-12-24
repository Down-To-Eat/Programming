#include <stdio.h>
void swapEnds(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[20];
    for (int i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Array before swap:");
    for (int i = 0; i<n;i++){
        printf("%d",arr[i]);
    }
    swapEnds(&arr[0],&arr[n-1]);
    printf("\nArray after swap: ");
    for (int i = 0; i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// Case 1:
// 4
// 5 1 9 2
// Output:
// Array before swap: 5 1 9 2
// Array after swap: 2 1 9 5
// Case 2:
// 5
// 90 80 70 76 45
// Output:
// Array before swap: 90 80 70 76 45
// Array after swap: 45 80 70 76 90