#include "allergies.h"

allergen_list_t get_allergens(int score) {
    allergen_list_t a_list = { .count = 0 };
    for(int i = 0; i < ALLERGEN_COUNT; i++) {
        a_list.count += (a_list.allergens[i] = (score >> i) & 1);
    }
    return a_list;
}

bool is_allergic_to(allergen_t allergen, int score) {
    return (score >> allergen) & 1;
}