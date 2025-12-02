#include<stdio.h>

static double pi = 3.14159;
extern float e;
static void nice(float *ePtr);

int main() {
  auto int n = 5;
  printf("Value of pi: %f\n", pi);
  float e = (float)pi;
  float *ePtr = &e;
  printf("Value of e: %f\n", e);
  printf("Value of n: %d\n", n);
  nice(ePtr);
  printf("New value of e: %f\n", e);
  register int count = 10;
  printf("Value of count: %d\n", count);
  return 0;
}

static void nice(float *ePtr) {
  static float f = 69.0;
  printf("Inside nice function, initial value of f: %f\n", f);
  *ePtr = f;
}
