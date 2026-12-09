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

    Comments:
    1. Edge cases. Is there an elegent way to handle these?
       In the algorithm, '1' would register as a perfect 
       square and is the only aliquot sum not to include
       '1' (any n's aliquot sum cannot include itself).
       This makes it particularly tricky.  

    2. If n is a perfect square, the for loop would add
       it twice. Instead, add it once and remove sqrt(n) 
       from the test set. Otherwise sqrt(n) is a valid test.

    3. Add both the test number and it's paired factor. 
*/
kind classify_number(int n) {
  if (n <= 1 ) return n == 1 ? DEFICIENT_NUMBER:   // 1.
                    /*n <= 0*/ ERROR;
  int sum = 1, 
      max = sqrt(n);

  if (max * max == n) sum += max--;                // 2.
/*else max = sqrt(n)*/

  for (int test = max; test >= 2; test--)
    if (!(n % test)) sum += test + n / test;       // 3.

  return n == sum ?  PERFECT_NUMBER  : 
         n <  sum ?  ABUNDANT_NUMBER :
       /*n >  sum */ DEFICIENT_NUMBER;
}
