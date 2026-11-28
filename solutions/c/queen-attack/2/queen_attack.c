// Author: Mispasted for Exercism.org
#include "queen_attack.h"
#include <math.h>

// This function solves the queen attack problem. The function takes two position structs 
// which consist of two integer values; These indicate the location of two queens on a chess board. 
// The output of the function is an ENUM indicating whether the queens are able to 'attack' eachother. 

// This method solves the problem by using floating-point arithmetic to solve for the slope.
// Other, more efficient methods exist, as seen in the "dig deeper" solution.
attack_status_t can_attack(position_t queen_1, position_t queen_2) {
    
    int invalid_position = queen_1.row > 7 || queen_1.column > 7 ||  // Not on the board
                           queen_2.row > 7 || queen_2.column > 7 ||
                           (queen_1.row == queen_2.row && queen_1.column == queen_2.column); // Same square
    if (invalid_position)
        return INVALID_POSITION;

    float slope = (float)(queen_1.row - queen_2.row) / (queen_1.column - queen_2.column);
   
    int can_attack = isinf(slope) || slope == 0 || slope == -1 || slope == 1;
    if (can_attack)
        return CAN_ATTACK;
    else
        return CAN_NOT_ATTACK;
}