#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int arr1[n];
    for (int i = 0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    int m;
    scanf("%d", &m);
    int arr2[m];
    for (int i = 0;i<m;i++){
        scanf("%d",&arr2[i]);
    }
    
    for (int i = 0;i<m;i++){
        int key = arr2[i];
        int flag = 0;
        for (int j = 0;j<n;j++){
            if (arr1[j]==key){
                flag = 1;
                printf("%d found at position %d\n",key,j+1);
                break;
            }
        }
        if (flag == 0){
            printf("%d not found in the array\n",key);
        }
    }
}