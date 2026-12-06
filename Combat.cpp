// Combat code file
// Turn-based, and to attack or defend, you have to answer a question on sorting
#include "Sorting.h"
#include "Combat.h"
using namespace std;

int runBattle(Entity* Player, Entity* Enemy) {      // Runs the turn-based battle system while processing actions and tying combat functions together
  int turnDef;
  while (Player->getHP() != 0 && Enemy->getHP() != 0) {
    cout << "Your Remaining Health: " << Player->getHP() << "\nEnemy's Remaining Health: " << Enemy->getHP() << endl;          // display player and enemy health each turn
    turnDef = rand() % 2;
    int a = 0;
    if (turnDef == 0) {
      cout << "The enemy intends to heal." << endl;
      a = 0;
    }
    else {
      cout << "The enemy intends to attack." << endl;
      a = 1;
    }

    turnDef = playerMenu(Player);    // player's turn starts
    if (turnDef == 0) 
      Player->setDefStatus(true);
    else if (turnDef == 1)
      Player->attackOpp(Enemy);
    else
      Player->heal(int(Player->getDEF() * 0.25));

    if (Enemy->getHP() <= 0) {
      cout << "The enemy is dead!\n";
      return 1;
    }
    
    if (a == 0) 
      Enemy->heal(int(Enemy->getDEF() * 0.15));      // enemies can only heal 15% of their def stat to keep from infinite battles
    else
      Enemy->attackOpp(Player);

    if (Player->getHP() <= 0) {
      cout << "You have died.\n";
      return 0;
    }

    Player->setDefStatus(false);      // ends player's dmg block before new turn
  
  }
  return 2;
}

int playerMenu(Entity* Player) {      // Acts as the player's interaction interface for combat desicions
  while (true) {
    cout << "Actions:\n1. Defend\n2. Attack\n3. Heal\n4. See Stats\n";
    int action;
    cin >> action;
    if (action == 4) {
      Player->getStats();
      continue;
    }
    else if (action == 1)
      return 0;
    else if (action == 2)
      return 1;
    else if (action == 3)
      return 2;
    else {
      cout << "Your input is invalid, please try again.\n";
      continue;
    }
  }
}




