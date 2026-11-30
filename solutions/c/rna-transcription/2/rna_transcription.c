// Author: Mispasted
// Improved after viewing community solutions.
#include "rna_transcription.h"
#include <stdlib.h>
#include <string.h>

const char complement[] = {
    ['G'] = 'C', 
    ['C'] = 'G',
    ['T'] = 'A',
    ['A'] = 'U'
};
char *to_rna(const char *dna) {
    char *rna_array = malloc(sizeof(char) * strlen(dna)), 
         *rna = rna_array;
    for(; *dna; dna++, rna++ )
        *rna = complement[(int) *dna];
    *rna = '\0';
    return rna_array;
}