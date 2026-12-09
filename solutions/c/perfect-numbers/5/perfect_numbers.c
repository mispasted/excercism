// Author: Mispasted
// For Exercism.io
#include "perfect_numbers.h"

/*
    This function sums all factors of 'n', known
    as the aliquot sum. Contrast with a function
    which only generates the smallest prime factors. 
    Note that the largest possible factor is 
    invariably n / 2.

    Other methods exist which allow to check only to 
    sqrt(n) by adding pairs of factors. 
*/
kind classify_number(int n) {
  if (n <= 0) return ERROR;

  int sum = 0;
  for (int try = n >> 1; try >= 1; try--)
    if (!(n % try)) sum += try;

  return n == sum ?  PERFECT_NUMBER  : 
         n <  sum ?  ABUNDANT_NUMBER :
       /*n >  sum */ DEFICIENT_NUMBER;
}
