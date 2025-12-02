#ifndef STDIO
#include <stdio.h>
#endif
#ifndef STDLIB
#include <stdlib.h>
#endif
#ifndef STRING_H
#include <string.h>
#endif

char* pickme(const char* prompt, const char* options[], int num_options){
    if(num_options <= 0) return NULL;

    printf("%s\n", prompt);
    for(int i = 0; i < num_options; i++){
        printf("%d. %s\n", i + 1, options[i]);
    }

    int choice = 0;
    while(1){
        printf("Enter the number of your choice: ");
        if(scanf("%d", &choice) != 1){
            while(getchar() != '\n'); // clear invalid input
            printf("Invalid input. Please enter a number.\n");
            continue;
        }
        if(choice < 1 || choice > num_options){
            printf("Choice out of range. Please try again.\n");
            continue;
        }
        break;
    }

    return strdup(options[choice - 1]);
};
