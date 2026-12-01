// Author: Mispasted
// C Practice from Exercism.io
#include "luhn.h"
#include <string.h>
/*
Calculates if the number is valid in accordance with "luhn's algorithm". 

Spaces in the input array are ignored, while other non-numeric
characters result in a return of "false". A single "0" is
considered invalid, however, multiple zeros, e.g. "00", are
considered valid - this is dictated by the provided tests. 
*/
bool luhn(const char *num) {
    int accum = 0, // Total accumulated value 
        digit = 0; // Current Digit; Necessary to double every second digit. 
    
    for(int i = strlen(num) - 1; i >= 0; i--){
        if ((num[i] <= '9') & (num[i] >= '0')) {
            digit++;
            int dbl = -(digit & 1) + 2,     // dbl(digit==odd) = 1, dbl(digit==even) = 2.
                inc = (num[i] - '0') * dbl; // mult by 2, every other digit.
            accum += inc - 9 * (inc > 9);   // Inspired by bobahop's solution, avoids branch.
        }
        else if (num[i] == ' ') continue;   // Don't increment digit on space.
        else return false;                  // Only ' ' and '0' through '9' are 
    }                                       // considered valid characters.

    // Single digit numbers are considered invalid, eg. "0" is invalid, "0000 0" is valid.
    return (digit > 1) & !(accum % 10); 
 } 