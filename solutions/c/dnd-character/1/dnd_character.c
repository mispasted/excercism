#include "dnd_character.h"

// Calculate the modifier based on the score.
int modifier(int score) { return floor(((float)score - 10) / 2); }

// Calculate a random ability score
int ability(void) {
  static int seeded = 0;
  if (!seeded) {
    srand(time(NULL));
    seeded = 1;
  }

  int rolls[6];
  for (int i = 0; i < 6; i++)
    rolls[i] = (rand() % 6) + 1;

  // Insertion sort, highest elements at lowest index
  // Source: Programming Pearls 2 Ed. by Jon Bentley, pg. 116
  for (int i = 1; i < 6; i++) {
    int j = i, t = rolls[i];
    for (; j > 0 && rolls[j - 1] < t; j--)
      rolls[j] = rolls[j - 1];
    rolls[j] = t;
  }

  return rolls[0] + rolls[1] + rolls[2];
}

dnd_character_t make_dnd_character(void) {
  dnd_character_t character;
  int *abilities[6] = {
      &character.strength,     &character.dexterity, &character.constitution,
      &character.intelligence, &character.wisdom,    &character.charisma,
  };
  for (int i = 0; i < 6; i++)
    *abilities[i] = ability();

  character.hitpoints = modifier(character.constitution) + 10;
  return character;
}
