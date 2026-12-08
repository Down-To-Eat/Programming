#include <stdio.h>

void printShelf(int arr[], int n){
    printf("Final Shelf: ");
    for (int i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int linearSearch(int arr[],int n,int key){
    for (int i = 0;i<n;i++){
        if (arr[i]==key){
            return i;
        }
    }
    return -1;
}

void moveTofront(int arr[],int index){
    int impkey = arr[index];
    for (int i = index;i>0;i--){
        arr[i]= arr[i-1];
    }
    arr[0] = impkey;
}

int processQuery(int arr[], int n, int key){
    int isfound = linearSearch(arr,n,key);
    int comp;
    if (isfound != -1){
        comp = isfound+1; 
        printf("Key %d: Found at position %d, Comparisons: %d\n",key, isfound+1, isfound+1);
        moveTofront(arr,isfound);
    }
    else{
        comp = n;
        printf("Key %d: Not Found, Comparisons: %d\n", key, comp);
    }
    return comp;
}

int main(){
  int n, q, i, key, total = 0;
  int shelf[100];
  scanf("%d",&n);
  for (i = 0;i<n;i++){
    scanf("%d",&shelf[i]);
  }
  scanf("%d",&q);
  for (i = 0; i<q; i++){
    scanf("%d",&key);
    total += processQuery(shelf,n,key);
  }
  printShelf(shelf,n);
  printf("Total Comparisons: %d\n", total);
  return 0;
}