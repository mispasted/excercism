// Author: Mispasted
#include "binary.h"
// Vastly improved after viewing bopahop's solution.
// In particular, shifting one variable left, is the same
// as shifting the other right!
int convert(const char *input){
    int decimal = 0; 
    for(int i = 0; input[i]; i++) {
        if(input[i] == '0' || input[i] == '1')
            decimal = (decimal << 1) + (input[i] - '0');
        else
            return -1;
    }
    return decimal;
}