// Node class header file

class Node {
private:
  int eventID;   // id of event
  int nodeID;    // id of specific node, for easy identification
  Node* left;
  Node* right;
public:
  Node(int ID, int nodeNum, Node* left = nullptr, Node* right = nullptr);
  ~Node();
  Node* getLeft();
  Node* getRight();
  int getEvent();
  int getNodeID();
  void setLeft(Node* newLeft);
  void setRight(Node* newRight);
  void setEvent(int newEvent);
};
