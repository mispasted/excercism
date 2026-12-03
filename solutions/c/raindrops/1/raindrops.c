#include "raindrops.h"
void convert(char result[], int drops) { 
    char * place = result;
    if(!(drops % 3)) place = stpcpy(place, "Pling");
    if(!(drops % 5)) place = stpcpy(place, "Plang");
    if(!(drops % 7)) place = stpcpy(place, "Plong");
    if(place == result) sprintf(result, "%d", drops);
}