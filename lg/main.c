#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"pickme.h"

int main(){
    const char* options[] = {
        "Apple",
        "Banana",
        "Cherry",
        "Date"
    };
    int num_options = sizeof(options) / sizeof(options[0]);
    char* choice = pickme("Please select a fruit:", options, num_options);
    if(choice){
        printf("You selected: %s\n", choice);
        free(choice);
    } else {
        printf("No valid options provided.\n");
    }
    return 0;
}
