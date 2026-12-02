#include "eliuds_eggs.h"

unsigned int egg_count(int display) {
    int count = 0;
    while(display) {
        count += display & 1;
        display = display >> 1;
    }
    return count;
}