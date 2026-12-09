// Author: Mispasted
// For Exercism.io
#include "perfect_numbers.h"
#define ARRAY_SIZE 32

/*
    This function generates all factors of 'n'.
    Contrast with a function which only generates
    the smallest prime factors. Note that the 
    largest possible factor is invariably n / 2. 
*/
int factor(int factors[], int len, int n){
    int i, try;
    for(i = 0, try = n >> 1 ; try >= 1 && i <= len; try--)
        if (!(n % try))
             factors[i++] = try;
    return i;
}

kind classify_number(int n) {
    if (n <= 0) return ERROR;

    int factors[ARRAY_SIZE], 
        sum = 0;
    for(int i = factor(factors, ARRAY_SIZE, n) - 1; i >= 0; i--)
        sum += factors[i];
    
    return n <  sum  ? ABUNDANT_NUMBER :
           n == sum  ? PERFECT_NUMBER  :
         /*n >  sum */ DEFICIENT_NUMBER;
}
