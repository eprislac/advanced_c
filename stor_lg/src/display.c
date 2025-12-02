#include <stdio.h>

extern int counter;

extern void display() {
  printf("%d \n", counter);
}
