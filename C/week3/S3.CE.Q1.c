#include <stdio.h>

void printArray(int arr[],int n){
  for (int i = 0; i < n; i++){
    if (i>0) printf(" ");
    printf("%d",arr[i]);
  }
  printf("\n");
}

void selectionSort(int arr[],int n){
  for (int i=0;i<n;i++){
    int maxIndex = i;
    for (int j=i+1;j<n;j++){
      if (arr[maxIndex]<arr[j]){
        maxIndex = j;
      }
    }
    int temp = arr[maxIndex];
    arr[maxIndex]=arr[i];
    arr[i]=temp;
    printf("After his step: %d\n",i+1);
    printArray(arr,n);
  }
}

int main(){
  int n;
  scanf("%d",&n);
  int arr[n];
  for (int i = 0; i < n ; i++){
    scanf("%d",&arr[i]);
  }
  selectionSort(arr,n);
  printf("Finally, he got it....\n");
  printArray(arr,n);
  return 0;
}