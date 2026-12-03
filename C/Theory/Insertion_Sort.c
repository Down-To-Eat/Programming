#include <stdio.h>
int main(){
    int arr[]= {19, 26, 1, 3, 90, 5};
    int n = 5;
    for (int i = 0;i<n-1;i++){
        int minIndex = i;
        for (int j = i+1;j<n-1;j++){
            if (arr[minIndex]>arr[j]){
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i]=arr[minIndex];
        arr[minIndex]=temp;
    }
    for (int i = 0;i<n;i++){
        printf("%d\n",arr[i]);
    }
}