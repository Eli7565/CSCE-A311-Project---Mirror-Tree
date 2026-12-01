// Node class header file

class Node {
private:
  int eventID;   // id of event
  int comDiff;    // combat difficulty of event (in general, "Diff" stands for "Difficulty" throughout this project)
  Node* left;
  Node* right;
public:
  Node(int ID, int difficulty, Node* left = nullptr, Node* right = nullptr);
  ~Node();
  Node* getLeft();
  Node* getRight();
  int getEvent();
  int getDiff();
  void setLeft(Node* newLeft);
  void setRight(Node* newRight);
  void setEvent(int newEvent);
  void setDiff(int newDiff);
};
