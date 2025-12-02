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
    long long choice, number;
    long long binary;

    printf("Bit Manipulation Menu:\n");
    printf("1. Convert Integer to Binary\n");
    printf("2. Convert Binary to Integer\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%lld", &choice);

    if (choice == 1) {
        printf("Enter an integer: ");
        scanf("%lld", &number);
        binary = convertIntToBinary(number);
        printf("Binary representation: %lld\n", binary);
    } else if (choice == 2) {
        printf("Enter a binary number: ");
        scanf("%lld", &binary);
        number = convertBinaryToInt(binary);
        printf("Integer representation: %lld\n", number);
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}
