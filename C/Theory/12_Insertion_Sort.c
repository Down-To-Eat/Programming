#include <stdio.h>
int main (){
    int arr[] = {9,5,3,7};
    int n = 4;
    for (int i = 1;i<n;i++){
        int j = i-1;
        int key = arr[i];
        while (j>=0 && key<arr[j]){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
    for (int i = 0; i<n;i++){
        printf("%d",arr[i]);
    }
}