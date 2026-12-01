// Node class header file

class Node {
private:
  int eventID;   // id of event
  int comDiff;    // combat difficulty of event (in general, "Diff" stands for "Difficulty" throughout this project)
  int nodeID;    // id of specific node, for easy identification
  Node* left;
  Node* right;
public:
  Node(int ID, int difficulty, int nodeNum, Node* left, Node* right);
  ~Node();
  Node* getLeft();
  Node* getRight();
  int getEvent();
  int getDiff();
  int getNodeID();
  void setLeft(Node* newLeft);
  void setRight(Node* newRight);
  void setEvent(int newEvent);
  void setDiff(int newDiff);
};
