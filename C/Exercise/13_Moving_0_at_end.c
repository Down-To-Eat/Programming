#include <stdio.h>
int main(){
    int arr[]={3,2,0,2,0,2,1};
    int n = 7, i = 0, j = 0;
    while (i<n && j<n){
        if (arr[j]!=0){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
        }
        j++;
    }
    for (int i = 0; i<n;i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}