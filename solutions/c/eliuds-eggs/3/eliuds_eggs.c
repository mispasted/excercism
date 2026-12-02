// Author: Mispasted
// Practice from Exercism.io
#include "eliuds_eggs.h"
/*
Demonstrated are three different solutions:
 - My own, which requires an iteration for each bit, including
    zero bits, to the heighest set bit.
 - Brian Kernighans, which requires an iteration for each 
    set bit only (and therefore more efficient).
 - The GCC/Clang compiler builtin, which may emit a single "popcnt" 
    x86 instruction, (and therefore is the most efficient).
*/

unsigned int pop_count_mispasted(int display) {
    unsigned int count = 0;
    while(display) {
        count += display & 1;
        display = display >> 1;        
    }
    return count;
}

unsigned int pop_count_kernighan(int x) {
    unsigned int count = 0;
    while(x) {
        x &= x -1;
        count++;
    }
    return count;
}

unsigned int pop_count_builtin(int x) {
    return __builtin_popcount(x);
}

unsigned int egg_count(int display) {
    return pop_count_kernighan(display);
}