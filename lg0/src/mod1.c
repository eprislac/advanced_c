#ifndef STDIO
#include <stdio.h>
#endif
#ifndef STDLIB
#include <stdlib.h>
#endif
#ifndef STRING_H
#include <string.h>
#endif

void func1(){
    char* message = (char*)malloc(30 * sizeof(char));
    if(message == NULL){
        fprintf(stderr, "Memory allocation failed\n");
        return;
    }
    strcpy(message, "Hello from func1 in mod1!");
    printf("%s\n", message);
    free(message);
}
