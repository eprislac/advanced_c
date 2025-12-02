#include <stdio.h>
#include <stdlib.h>

struct s {
  int arraySize;
  int array[];
};

int main() {
  int desiredSize = 5;
  struct s *ptr;

  ptr = malloc(sizeof(struct s) + ( sizeof(int) * desiredSize ));
  ptr->arraySize = desiredSize;

  for (int i = 0; i < ptr->arraySize; i++) {
    ptr->array[i] = i * 10;
    printf("Element %d: %d\n", i, ptr->array[i]);
  }
  return 0;
}
