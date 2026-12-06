#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "verification.h"

int read_int() {
    char input[256];
    
    scanf("%255[^\n]", input);
    getchar();

    if(input[0] == '\0') {
        printf("No input provided!\n");
        return -1;
    }

    if (isdigit(input[0]) && strlen(input) == 1) {
        return input[0] - '0'; // Convert char digit to int
    }

    printf("Invalid input!\n");
    return -1;
}