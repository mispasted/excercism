#include "high_scores.h"
#include <string.h>

/// Return the latest score.
int32_t latest(const int32_t *scores, size_t scores_len)
{
    return scores_len > 0 ? scores[scores_len - 1] : -1;
}

/// Return the highest score.
int32_t personal_best(const int32_t *scores, size_t scores_len)
{
    int32_t high = 0;
    for (size_t i = 0, len = scores_len - 1; i <= len; i++)
        if (scores[i] > high)
            high = scores[i];
    return high;
}

/// Write the highest scores to `output` (in non-ascending order).
/// Return the number of scores written.
size_t personal_top_three(const int32_t *scores, size_t scores_len, int32_t *output)
{
    int buf[scores_len]; 
    for(size_t i = 0; i < scores_len; i++)
        buf[i] = scores[i];

    // Insertion sort, highest elements at lowest index
    // Source: Programming Pearls 2 Ed. by Jon Bentley, pg. 116
    for (size_t i = 1; i < scores_len; i++)
    {
        size_t j = i; int t = buf[i];
        for (; j > 0 && buf[j - 1] < t; j--)
            buf[j] = buf[j - 1];
        buf[j] = t;
    }

    size_t i;
    for(i = 0; i <= 2 && i < scores_len; i++)
        output[i] = buf[i];
    return i--;
}