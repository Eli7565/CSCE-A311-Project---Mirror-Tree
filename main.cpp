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
void travel(Node* root);

int main() {
  srand(time(nullptr));
  GameTree Map = GameTree(generateTree(1, 31));      // generate map

  cout << "What would you like your character to be called? Enter here: ";
  string name;
  cin >> name;

  Entity Player = Entity(name, 5, 5, 20, 20, true, false);    // create player
  Entity Mirror = Entity("Mirror", 5, 5, 20, 20, false, false);    // create mirror

  travel(
  
  
  return 0;
}


Node* generateTree(int floor, int ceil) {
  int val = rand() % 6;
  
  if (floor > ceil) 
    return nullptr;
  if (floor == ceil)
    return new Node(val, floor);

  int middle = (floor + ceil) / 2;
  Node* node = new Node(val, middle);

  node->setLeft(generateTree(floor, middle - 1);
  node->setRight(generateTree(middle + 1, ceil);
  return node;
}

void travel(Node* plRoot, Entity player, Node* mirRoot, Entity mirror) {
  runEvent(root->getEvent(), player);
  
  while (true) {
    if (!root->getLeft() && !root->getRight()) {
      cout << "Your reflection in the water begins to stir...\n";
      break;
    }

    cout << "Would you like to go left or right? (left = 0, right = 1): ";
    int ans;
    cin >> ans;

    if (ans == 0) {
      travel(root->getLeft());
    }
    else if (ans == 1)
      travel(root->getRight());
    else {
      cout << "Invalid input. Please try again.\n";
      continue;
    }
    
  }

}
















