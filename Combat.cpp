// Combat code file
// Turn-based, and to attack or defend, you have to answer a question on sorting
#include "Sorting.cpp"
#include "Entity.h"

void runBattle(Entity Player, Entity Enemy) {
  srand(time(nullptr));
  int turnDef;
  while (Player->getHP() != 0 || Enemy->getHP() != 0) {
    turnDef = rand() % 2;
    if (turnDef == 0) {
      cout << "The enemy intends to heal." << endl;
      int a = 0;
    }
    else {
      cout << "The enemy intends to attack." << endl;
      int a = 1
    }

    turnDef = playerMenu(Player);
    if (turnDef == 0) 
      defend(Player);
    else if (turnDef == 1)
      Player.attackOpp(Enemy);
    else
      Player.heal(Player->getDEF() * 0.25);
    
    if (a == 0) 
      Enemy.heal(Enemy->getDEF() * 0.25);
    else
      Enemy.attackOpp(Player);
  
}






