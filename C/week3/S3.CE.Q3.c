#include <stdio.h>
void printArray(int arr[], int n){
  for (int i = 0; i < n; i++){
    if (i>0){
      printf(" ");
    }
    printf("%d", arr[i]);
  }
  printf("\n");
}

void selectionSort (int arr[], int n){
  for (int i = 0; i<n;i++){
    int minIndex = i;
    for (int j = i;j<n;j++){
      if (arr[minIndex]>arr[j]){
        minIndex=j;
      }
    }
    int temp = arr[minIndex];
    arr[minIndex] = arr[i];
    arr[i] = temp;
    printf("At the end of iteration %d:\n", i+1);
    printArray(arr,n);
  }
}

int main(){
  int n;
  scanf("%d",&n);
  int arr[20];
  for (int i = 0;i<n;i++){
    scanf("%d",&arr[i]);
  }
  printf("Students' height order before sorting:\n");
  printArray(arr,n);
  selectionSort(arr,n);
  printf("After sorting, the height order is:\n");
  printArray(arr,n);
  return 0;
}