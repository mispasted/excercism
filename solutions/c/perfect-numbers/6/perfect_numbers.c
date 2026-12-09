// Author: Mispasted
// For Exercism.io
#include "perfect_numbers.h"
#include <math.h>
/*
    This function sums all factors of 'n', known
    as the aliquot sum. Contrast with a function
    which only generates the smallest prime factors. 
    Note that the largest possible factor is 
    invariably n / 2, but we add pairs of factors.

    Written after viewing community solutions.
*/
kind classify_number(int n) {
  // Edge cases, is there a better way to handle these? 
  if (n <= 1 ) return n == 1 ? DEFICIENT_NUMBER: 
                    /*n <= 0*/ ERROR;
  int sum = 1, 
      max = sqrt(n);

  // If n is a perfect square, add it's sqrt once
  // and remove sqrt_n from the test set.
  if (max * max == n) sum += max--;

  for (int test = max; test >= 2; test--)
    if (!(n % test)) sum += test + n / test;

  return n == sum ?  PERFECT_NUMBER  : 
         n <  sum ?  ABUNDANT_NUMBER :
       /*n >  sum */ DEFICIENT_NUMBER;
}
