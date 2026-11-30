#ifndef SPACE_AGE_H
#define SPACE_AGE_H

#include <stdint.h>
#define ERROR              -1
#define EARTH_YEAR_SEC      31557600
//                          O.P. RATION:
#define MURCURY_ORBITAL_SEC 0.2408467  * EARTH_YEAR_SEC 
#define VENUS_ORBITAL_SEC   0.61519726 * EARTH_YEAR_SEC
#define EARTH_ORBITAL_SEC   1.0        * EARTH_YEAR_SEC
#define MARS_ORBITAL_SEC    1.8808158  * EARTH_YEAR_SEC
#define JUPITER_ORBITAL_SEC 11.862615  * EARTH_YEAR_SEC
#define SATURN_ORBITAL_SEC  29.447498  * EARTH_YEAR_SEC
#define URANUS_ORBITAL_SEC  84.016846  * EARTH_YEAR_SEC
#define NEPTUNE_ORBITAL_SEC 164.79132  * EARTH_YEAR_SEC


typedef enum planet {
   MERCURY,
   VENUS,
   EARTH,
   MARS,
   JUPITER,
   SATURN,
   URANUS,
   NEPTUNE,
} planet_t;

float age(planet_t planet, int64_t seconds);

#endif
