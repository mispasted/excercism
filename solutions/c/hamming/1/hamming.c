#include "hamming.h"
int compute(const char *lhs, const char *rhs) {
    int i, hamming = 0;
    for(i = 0; lhs[i] != '\0' && rhs[i] != '\0' ; i++)
        if (lhs[i] != rhs[i])
            hamming++;

    // One array will contain '\0' based exit condition
    return lhs[i] == rhs[i] ? hamming : -1;

}