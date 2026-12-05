// Events struct and code file
#include <string>
#include <vector>


struct Event {
  std::string dialog;
  vector<int> array;
  vector<int> indices;
  vector<int> answer;
  std::string sortType;
  Event(std::string speech, vector<int> arr, vector<int> ind, vector<int> ans, std::string sort) : dialog(speech), array(arr), indices(ind), answer(ans), sortType(sort) {};
};


vector<Event> generateEvents() {
  // Bubble Sort event
  Event("You find an old, worn shelter with wilted flowers laying on a table. Upon closer inspection, there seem to be numbers engraved in the table under their wilted stems.", {4, 6, 2, 8, 6, 9}, {1, 3, 4}, {4, 2, 6, 6, 8, 9}, "Bubble Sort");

  

}








