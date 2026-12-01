#include "binary.h"
#include <string.h>
int convert(const char *input){
    int decimal = 0, 
        i = strlen(input) - 1,
        shift = 0,
        value;
    for(; i >= 0; i--, shift++) {
        if(1 >= (value = (unsigned int) input[i] - '0'))
            decimal += (value << shift);
        else
            return -1;
    }
    return decimal;
}