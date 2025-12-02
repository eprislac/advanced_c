#include<stdio.h>
static int value = 0;

int sum(int num);

int main () {
  printf("Sum after adding 5: %d\n", sum(5));
  printf("Sum after adding 10: %d\n", sum(10));
  printf("Sum after adding -3: %d\n", sum(-3));
  return 0;
}

int sum(int num) {
  value += num;
  return value;
}
