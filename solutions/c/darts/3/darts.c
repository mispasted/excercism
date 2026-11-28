// Author: Mispasted for Exercism.org
#include "darts.h"

// This function calculates the score for a simple dart game. Location on the cartesian 
// plane is passed as struct "location." Distance from center is calculated using pythagorean
// theorem, then points are calculated using a ternary-operator choice tree.

// Adjusted to compare for distance squared, and thus avoided using a costly "sqrt()" function.
// (Inspired by community solutions)
uint8_t score(coordinate_t location) {
   float distance_squared = location.x * location.x + location.y * location.y;
   return distance_squared > 10*10 ? 0 : 
          distance_squared > 5*5   ? 1 : 
          distance_squared > 1     ? 5 : 
        /*distance_squared > 0    */ 10;   
}