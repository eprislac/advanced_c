#include<stdio.h>
#include<stdlib.h>

struct myArray {
  int length;
  int array[];
};

int main() {
  int size = 0;
  printf("Enter the size of the array: ");
  scanf("%d", &size);

  struct myArray *arrPtr;
  arrPtr = malloc(sizeof(struct myArray) + (sizeof(int) * size));
  arrPtr->length = size;
  
  for (int i = 0; i < arrPtr->length; i++) {
    arrPtr->array[i] = i + 1;
    printf("Element %d: %d\n", i, arrPtr->array[i]);
  }
  free(arrPtr);

  return 0;
}
