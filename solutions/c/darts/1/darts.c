// Author: Mispasted for Exercism.org
#include "darts.h"
#include <math.h>

// This function calculates the score for a simple dart game. Location on the cartesian 
// plane is passed as struct "location." Distance from center is calculated using pythagorean
// theorem, then points are calculated using a ternary-operator choice tree.
uint8_t score(coordinate_t location) {
   float distance = sqrt(location.x * location.x + location.y * location.y);
   return distance > 10 ? 0 : 
          distance > 5  ? 1 : 
          distance > 1  ? 5 : 
        /*distance > 0 */ 10;   
}