// header file for Events.cpp

#ifndef EVENTS_H
#define EVENTS_H

struct Event {
  std::string dialog;
  vector<int> array;
  vector<int> indices;
  vector<int> answer;
  int passes;
  std::string sortType;
  std::string statType;
  int statBoost;
  int arraySize;
  int eventID;
  Event(std::string speech, vector<int> arr, vector<int> ind, vector<int> ans, int turns, std::string sort, std::string stat, int boost, int size, int ID) : dialog(speech), array(arr), indices(ind), answer(ans), passes(turns), sortType(sort), statType(stat), statBoost(boost), arraySize(size), eventID(ID) {};
};

vector<Event> generateEvents();
void runEvent(int ID, Entity* player);
void runMirEvent(int ID, Entity mirror);

#endif
