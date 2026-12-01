// Reversing Array

#include <stdio.h>
int main(){
    int arr[]={2,3,4,5,6,7};
    int newArr[5];
    for (int i = 5-1;i>=0;i--){
        newArr[5-1-i]=arr[i];
    }
    for (int i = 0;i<5;i++){
        printf("%d",newArr[i]);
    }
}