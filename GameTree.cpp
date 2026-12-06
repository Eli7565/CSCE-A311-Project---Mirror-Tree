// GameTree class code file
#include "GameTree.h"


GameTree::GameTree(Node* root = nullptr) : root(root) {}

GameTree::~GameTree() {
  delete root;
}

void GameTree::setRoot(Node* newRoot) {
  root = newRoot;
}
Node* GameTree::getRoot() {
  return root;
}


void GameTree::add(int eventID, int nodeID) {      // add a node (using nodeID as a binary search term to decide position)
  if (root == nullptr) {
    root = new Node(eventID, nodeID);
    return;
  }

  Node* temp = root;

  while(temp) {
    if (nodeID < temp->getNodeID()) {
      if (temp->getLeft() == nullptr) {
        temp->setLeft(new Node(eventID, nodeID));
        return;
      }
      else
        temp = temp->getLeft();
    }
    else if (nodeID >= temp->getNodeID()) {
      if (temp->getRight() == nullptr) {
        temp->setRight(new Node(eventID, nodeID));
        return;
      }
      else
        temp = temp->getRight();
    }
  }
}


void GameTree::clearPath(int nodeID) {    // deletes node and all child nodes (for additional content in the future, not used in current version)
  if (root == nullptr)
    return;

  Node* parent = root;
  int var = 0;
  Node* temp = root;

  while(temp) {
    if (nodeID < temp->getNodeID()) {
      parent = temp;
      var = 0;
      temp = temp->getLeft();
    }
    else if (nodeID > temp->getNodeID()) {
      parent = temp;
      var = 1;
      temp = temp->getRight();
    }
    else {
      if (var == 0)
        parent->setLeft(nullptr);
      else
        parent->setRight(nullptr);
      
      delete temp;          // will call deconstructor for node and remove all child nodes
      return;
    }
  }
}







