// GameTree class header file
#include "Node.h"

class GameTree {
private:
  Node* root;
public:
  GameTree(Node* root = nullptr);
  ~GameTree();
  void setRoot(Node* newRoot);
  Node* getRoot();
  void add(int eventID, int comDiff, int nodeID);
  void clearPath(int nodeID);
};
