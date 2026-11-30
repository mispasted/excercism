// Author: Mispasted
// Improved after viewing community answers
#include "allergies.h"

allergen_list_t get_allergens(int score) {
    allergen_list_t a_list = { .count = 0 };
    for(int i = ALLERGEN_EGGS; i < ALLERGEN_COUNT; i++) {
        a_list.count += (a_list.allergens[i] = is_allergic_to(i, score));
    }
    return a_list;
}

inline bool is_allergic_to(allergen_t allergen, int score) {
    return (score >> allergen) & 1;
}