// Node class code file
#include "Node.h"

Node::Node(int ID, int difficulty, int nodeNum, Node* leftptr = nullptr, Node* rightptr = nullptr) {
  left = leftptr;
  right = rightptr;
  nodeID = nodeNum;
  eventID = ID;
  comDiff = difficulty;
}

Node::~Node() {
  delete left;
  delete right;
}

Node* Node::getLeft() {
  return left;
}

Node* Node::getRight() {
  return right;
}

int Node::getEvent() {
  return eventID;
}

int Node::getDiff() {
  return comDiff;
}

int Node::getNodeID() {
  return nodeID;
}

void Node::setLeft(Node* newLeft) {
  left = newLeft;
}

void Node::setRight(Node* newRight) {
  right = newRight;
}

void Node::setEvent(int newEvent) {
  eventID = newEvent;
}

void Node::setDiff(int newDiff) {
  comDiff = newDiff;
}






