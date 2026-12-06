// CSCE A311 Project
// Creator: Eli Metier
#include <iostream>
#include <time>
#include "Entity.h"
#include "GameTree.h"
#include "Combat.h"
#include "Sorting.h"
using namespace std;

Node* generateTree(int floor, int ceil);
void travel(Node* plRoot, Entity player, Node* mirRoot, Entity mirror);

int main() {
  srand(time(nullptr));
  GameTree Map = GameTree(generateTree(1, 31));      // generate map

  cout << "What would you like your character to be called? Enter here: ";
  string name;
  cin >> name;

  Entity Player = Entity(name, 5, 5, 20, 20, true, false);    // create player
  Entity Mirror = Entity("Mirror", 5, 5, 20, 20, false, false);    // create mirror

  travel(Map.getRoot(), Player, Map.getRoot(), Mirror);

  cout << "You enter battle with the person who rises from the water!\n";

  int victor = runBattle(&Player, &Mirror);

  if (victor == 1)
    cout << "Congratulations on your victory! Make sure to leave a like and a good review, and we hope you enjoyed Mirror Tree!\n\n";    // these are satire
  else
    cout << "Sadly, you lost. We hope you enjoyed Mirror Tree, and if you did, leave a like and a good review!\n\n";    // ''
  
  return 0;
}


Node* generateTree(int floor, int ceil) {    // Generates the map of the game
  int val = rand() % 6;
  
  if (floor > ceil) 
    return nullptr;
  if (floor == ceil)
    return new Node(val, floor);

  int middle = (floor + ceil) / 2;
  Node* node = new Node(val, middle);

  node->setLeft(generateTree(floor, middle - 1));
  node->setRight(generateTree(middle + 1, ceil));
  return node;
}

void travel(Node* plRoot, Entity& player, Node* mirRoot, Entity& mirror, bool isAgain = false) {      // Runs the game's travel system, which allows players to move from one node to the next
  if (!isAgain) {
    runEvent(plRoot->getEvent(), player);
    runMirEvent(mirRoot->getEvent(), mirror);
  }
  
  if (!plRoot->getLeft() && !plRoot->getRight()) {
    cout << "Your reflection in the water begins to stir...\n";
  }

  cout << "Would you like to go left or right? (left = 0, right = 1): ";
  int ans;
  cin >> ans;

  if (ans == 0) {
    travel(plRoot->getLeft(), player, mirRoot->getRight(), mirror);
  }
  else if (ans == 1)
    travel(plRoot->getRight(), player, mirRoot->getLeft(), mirror);
  else {
    cout << "Invalid input. Please try again.\n";
    travel(plRoot, player, mirRoot, mirror, true);
  }
}
















