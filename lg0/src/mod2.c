#ifndef STDIO
#include <stdio.h>
#endif
#ifndef STDLIB
#include <stdlib.h>
#endif
#ifndef STRING_H
#include <string.h>
#endif

char* func2() {
    char* msg = (char*)malloc(25 * sizeof(char));
    if(msg == NULL){
        fprintf(stderr, "Memory allocation failed\n");
        return NULL;
    }
    strcpy(msg, "Hello from func2 in mod2!");
    printf("%s\n", msg);
    return msg;
}
