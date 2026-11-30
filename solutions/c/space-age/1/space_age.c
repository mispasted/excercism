#include "space_age.h"

static const float orbital_times[] = {
    MURCURY_ORBITAL_SEC,
    VENUS_ORBITAL_SEC,
    EARTH_ORBITAL_SEC,
    MARS_ORBITAL_SEC,
    JUPITER_ORBITAL_SEC,
    SATURN_ORBITAL_SEC,
    URANUS_ORBITAL_SEC,
    NEPTUNE_ORBITAL_SEC     
};

float age(planet_t planet, int64_t seconds) {
    if (planet < MERCURY || planet > NEPTUNE)
        return ERROR;
    else
        return seconds / orbital_times[planet];
}