#include <stdio.h>
#include <stdlib.h>
#include <math.h>

long long convertIntToBinary(int number) {
    long long binary = 0;
    long long remainder, i = 1;

    while (number != 0) {
        remainder = number % 2;
        number /= 2;
        binary += remainder * i;
        i *= 10;
    }

    return binary;
}

long long convertBinaryToInt(long long binary) {
    long long number = 0, i = 0, remainder;

    while (binary != 0) {
        remainder = binary % 10;
        binary /= 10;
        number += remainder * pow(2, i);
        i++;
    }

    return number;
}

int main() {
  // Have the user enter 2 integers (long long) and print their
  // bitwise AND, OR, and XOR results
  long long num1, num2;
  printf("Enter first integer: ");
  scanf("%lld", &num1);
  printf("Enter second integer: ");
  scanf("%lld", &num2);
  printf("Bitwise AND: %lld (%lld)\n", num1 & num2,  convertIntToBinary(num1 & num2));
  printf("Bitwise OR: %lld (%lld)\n", num1 | num2, convertIntToBinary(num1 | num2));
  printf("Bitwise XOR: %lld (%lld)\n", num1 ^ num2, convertIntToBinary(num1 ^ num2));
  printf("Bitwise NOT of num1: %lld (%lld)\n", ~num1, convertIntToBinary(~num1));
  // show << and >> operations on num1 by 1 fi int and binary
  printf("Left shift num1 by 1: %lld (%lld)\n", num1 << 1, convertIntToBinary(num1 << 1));
  printf("Right shift num1 by 1: %lld (%lld)\n", num1 >> 1, convertIntToBinary(num1 >> 1));

  return 0;
}

