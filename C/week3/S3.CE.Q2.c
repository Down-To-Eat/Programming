#include <stdio.h>

int bubbleSort(int arr[],int n){
  int count = 0;
  for (int i = 0;i<n;i++){
      for (int j = 0;j<n-1-i;j++){
        count++;
        if (arr[j]>arr[j+1]){
          int temp = arr[j];
          arr[j] = arr[j+1];
          arr[j+1] = temp;
        }
      }
  }
  return count;
}

int main(){
  int n;
  scanf("%d",&n);
  int arr[n];
  for (int i = 0; i<n; i++){
    scanf("%d",&arr[i]);
  }
  int comparisons = bubbleSort(arr,n);
  for (int i = 0;i<n;i++){
    if (i==n-1){
      printf("%d\n",arr[i]);
    }
    else{
      printf("%d",arr[i]);
    }
  }
  printf("Total comparisons: %d\n", comparisons);
  return 0;
}