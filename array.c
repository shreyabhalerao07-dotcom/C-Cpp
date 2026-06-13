#include <stdio.h>

int main() {
  int arr[5],i,sum=0;
  for(i=0;i<5;i++){
      printf("enter a value of array arr[%d]: ",i);
      scanf("%d",&arr[i]);
      
  }
  printf("The array elements are: ");
  for(i=0;i<5;i++){
      printf("%d\t",arr[i]);
  }

    return 0;
}