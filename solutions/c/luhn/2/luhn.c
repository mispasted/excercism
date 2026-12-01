// Author: Mispasted
// C Practice from Exercism.io
/*
This program implements "Luhn's Algorithm."
As always, "Bobahop" helps improve my code. 

Example from the exercise's "README:"

The number to be checked is `4539 3195 0343 6467`.

The first step of the Luhn algorithm is to start at the end of the number and double 
every second digit, beginning with the second digit from the right and moving left.

4539 3195 0343 6467
↑ ↑  ↑ ↑  ↑ ↑  ↑ ↑  (double these)

If the result of doubling a digit is greater than 9, we subtract 9 from that result.
We end up with:

8569 6195 0383 3437

Finally, we sum all digits.
If the sum is evenly divisible by 10, the original number is valid.

8 + 5 + 6 + 9 + 6 + 1 + 9 + 5 + 0 + 3 + 8 + 3 + 3 + 4 + 3 + 7 = 80

80 is evenly divisible by 10, so number `4539 3195 0343 6467` is valid!
*/
#include "luhn.h"
#include <string.h>
#define VERBOSE 0 
#if VERBOSE
    #include <stdio.h>
#endif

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
        if (num[i] == ' '){
            continue; // Don't increment digit.
        }
        else if ( num[i] <= '9' && num[i] >= '0') {
            digit++;
            int dbl = -(digit % 2) + 2, // dbl(digit==odd) = 1, dbl(digit==even) = 2.
                inc = (num[i] - '0') * dbl; // mult by 2, every other digit.
            accum += inc - 9 * (inc > 4); // Inspired by bobahop's solution.
        }
        else {
            // Valid characters are ' ', and '0' - '9'
            return false;
        }
    }
    // Single digit numbers are considered invalid, eg. "0" is invalid, "0000 0" is valid.
    return digit  > 1 ? !(accum % 10) : false;
 } 