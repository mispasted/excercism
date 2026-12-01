// Author: Mispasted
// C Practice from Exercism.io
#include "luhn.h"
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
    const char *c = num; 
    for(; *c; c++);
   
    // Only ' ' and '0' through '9' are valid.
    // Iterate from left to right, double every
    // second digit and subtract 9 as necessary. 
    for(c--; c >= num; c--){
        unsigned char value = *c - '0';
        if (value <= 9) {
            digit++;
            value *= 2 - (digit & 1);           // f(digit==odd) = 1, f(digit==even) = 2.
            accum += value - 9 * (value >= 10); // Inspired by bobahop's solution, avoids branch.
        }
        else if (*c == ' ') continue;
        else return false;      
    }                                       

    // Single digit numbers are considered invalid, eg. "0" is invalid, "0000 0" is valid.
    return (digit > 1) & !(accum % 10); 
 } 