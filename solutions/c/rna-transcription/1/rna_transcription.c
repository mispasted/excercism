#include "rna_transcription.h"
#include <stdlib.h>

#define MAX_LEN 20
const char complement[] = {
    ['G'] = 'C', 
    ['C'] = 'G',
    ['T'] = 'A',
    ['A'] = 'U'
};
char *to_rna(const char *dna) {
    char *rna_array = malloc(sizeof(char) * MAX_LEN), 
         *rna = rna_array,
         *end = rna_array + MAX_LEN;
    for(; rna < end && *dna ; dna++, rna++ )
        *rna = complement[(int) *dna];
    *rna = '\0';
    return rna_array;
}