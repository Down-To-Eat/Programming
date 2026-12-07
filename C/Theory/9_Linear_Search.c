#include <stdio.h>

int main (){
    int arr[] = {2,4,32,5,2,6};
    int n = 6;
    int target = 99;
    for (int i = 0; i < n; i++){
        if (arr[i]==target){
            printf("Found %d",i);
            return 0;
        }
    }
    printf("Target is not found");
}