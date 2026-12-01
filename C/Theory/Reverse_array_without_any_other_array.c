// Reversing Array without taking any new array

#include <stdio.h>
int main(){
    int arr[]={2,3,4,5,6,7};
    for (int i = 0;i<5/2;i++){
        int temp = arr[5-1-i];
        arr[5-1-i]=arr[i];
        arr[i]=temp;
    }
    for (int i = 0;i<5;i++){
        printf("%d",arr[i]);
    }
}