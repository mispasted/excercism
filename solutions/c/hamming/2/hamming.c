// Author: Mispasted
// Improved after viewing community solutions
#include "hamming.h"
int compute(const char *lhs, const char *rhs) {
    int i, hamming = 0;
    for(i = 0; lhs[i] != '\0' && rhs[i] != '\0' ; i++)
        hamming += (lhs[i] != rhs[i]); 

    // One will be '\0' based on loop exit condition.
    return lhs[i] == rhs[i] ? hamming : -1;

}