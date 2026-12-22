#include <stdio.h>
int main(){
  int score, category;
  char result;
  scanf("%d", &score);
  result = (score>=40) ? 'P' : 'F';
  category = (score>=40) ? 1 : 0;
  printf("Result: %c\n", result);
  printf("Category: %d", category);
  return 0;
}