#include <stdio.h>
#include <stdlib.h>

int main() {
  int arr[10] = { 1, 2, [2 ... 5]=10, 6, [8]=5, 0};
  for (int i = 0; i < 10; i++) {
    printf("Element %d: %d\n", i, arr[i]);
  };
  return 0;
}
