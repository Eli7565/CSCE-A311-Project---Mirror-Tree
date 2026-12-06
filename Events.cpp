// Events struct and code file
// selection sort, insertion sort, bubble sort, quicksort, shell sort, heap sort
#include <string>
#include <vector>
#include <iostream>
#include "Events.h"
#include "Entity.h"


vector<Event> generateEvents() {      // Generates and defines all events used throughout the game
  // Bubble Sort event
  std::string eventLore = "You find an old, worn shelter with wilted flowers laying on a table. Upon closer inspection, there seem to be numbers engraved in the table under their wilted stems.";
  Event e1 = Event(eventLore, {4, 6, 2, 8, 6, 9}, {1, 3, 4}, {2, 6, 8}, 2, "Bubble Sort", "Max HP", 5, 6, 0);

  // Insertion Sort event
  eventLore = "You come across an old brick building a ways out of town. The paint is peeling, exposing both the orange rough walls and the building's age. A faint, raspy voice can be heard from inside. As you enter, you realise that it's a gym, although very under-equiped for the modern day. An old man sees you and says \"Welcome, welcome. I would offer to let you exercise here, but all my dumbells are out of order and all over the place!\" As the old man had stated, there were dumbells everywhere: on the floor, on their racks, on the heaters... you decide to help the poor old man re-organize.";
  Event e2 = Event(eventLore, {5, 3, 34, 2, 7, 65, 45, 62, 1}, {2, 4, 5}, {3, 7, 65}, 4, "Insertion Sort", "DEF", 8, 9, 1);

  // Selection Sort event
  eventLore = "You enter a surprisingly well-kept library in the middle of the desert. A young librarian greets you with excitement and says, \"You must be the new intern! Right this way, right this way!\" As you are about to correct her, you notice a suit of armor standing near the shelves you are approaching. You choose to work the day in hopes that you can earn a reward for your travels.";
  Event e3 = Event(eventLore, {6, 9, 3, 4, 1, 7, 2, 4, 3}, {0, 1, 2}, {1, 2, 3}, 2, "Selection Sort", "ATK", 10, 9, 2);
  
  // Quick Sort event
  eventLore = "As you pass through a town, you notice a back alley full of cats. All of them look dirty and hungry except for one plump feline, sitting atop a dumpster with its paws crossed. It glares at you, almost daring you to help its underlings...";
  Event e4 = Event(eventLore, {10, 7, 8, 9, 1, 5}, {0, 2, 4}, {1, 7, 9}, 3, "Quick Sort", "Max HP", 6, 6, 3);   

  // Shell Sort event
  eventLore = "You spent a little too much time drinking at the bar last night... and now you can't find your wallet. Even in your hangover, you know it is somewhere in your hotel room. The issue: your belongings are strewn across the floor and on every piece of furniture. Good luck finding it.";
  Event e5 = Event(eventLore, {8, 5, 9, 6, 7, 3, 1, 2, 4}, {1, 3, 7}, {1, 2, 8}, 4, "Shell Sort", "DEF", 6, 9, 4);

  // Heap Sort event 
  eventLore = "You notice a trail of hoof prints as you walk through the forest. You're starving, and would do anything for a piece of cooked meat. So, you start following the trail.";
  Event e6 = Event(eventLore, {4, 10, 3, 5, 1}, {0, 1, 4}, {3, 1, 10}, 3, "Heap Sort", "ATK", 7, 5, 5);

  return {e1, e2, e3, e4, e5, e6};
}

void runEvent(int ID, Entity& player) {        // used to run the events for player entities (allows for player stats to be boosted by event rewards)
  Event e;
  vector<Event> events = generateEvents();
  for (Event a : events) {
    if (a.eventID == ID) {
      Event e = a;
      break;
    }
  }
  std::cout << e.dialog << endl;

  std::cout << "This is the problem array: ";
  for (int i = 0; i < e.arraySize; i++) 
    std::cout << e.array[i];
  

  std::cout << "Using " << e.sortType << ", what will the numbers be at the following indices after " << e.passes << " passes?\nIndices: ";

  for (int i = 0; i < 3; i++)
    std::cout << e.indices[i];

  std::cout << "\nYour answer (x,y,z): ";

  std::string answer;
  cin >> answer;

  vector<char> ans(answer);
  vector<int> vec;
  int temp = 0;

  for (char chr : ans) {
    if (!(chr > 47 && chr <= 57)) {   // if not an int, remove and add temp to vec array
      vec.push_back(temp);
      temp = 0;
    }
    else if (chr > 47 && chr <= 57) {  // if an int, add to temp (multiply by ten to the prior int to accomidate for larger numbers)
      temp *= 10;                      // ex. 1st int = 2, second int = 3, so 23 should be stored in vec. 2 * 10 + 3
      temp += int(chr) - 48;
    }
  }

  vec.push_back(temp);      // flush the last value into vec

  if (vec == e.answer) {
    std::cout << "Congratulations, you got it correct! You have gained a " << e.statType << " boost equal to " << e.statBoost << "!\n";
    if (e.statType == "MaxHP")
      player.setMaxHP(player.getMaxHP() + e.statBoost);
    else if (e.statType == "DEF")
      player.setDEF(player.getDEF() + e.statBoost);
    else
      player.setATK(player.getATK() + e.statBoost);
  }
  else 
    std::cout << "Sadly, your answer was not correct. Better luck next time!\n\n";
}

void runMirEvent(int ID, Entity& mirror) {        // runs events for enemy entity, although it doesn't run dialog, only provides the stat boost.
  Event e;
  vector<Event> events = generateEvents();
  for (Event a : events) {
    if (a.eventID == ID) {
      e = a;
      break;
    }
    
  }

  if (e.statType == "MaxHP")
    mirror.setMaxHP(mirror.getMaxHP() + e.statBoost);
  else if (e.statType == "DEF")
    mirror.setDEF(mirror.getDEF() + e.statBoost);
  else
    mirror.setATK(mirror.getATK() + e.statBoost);

  std::cout << "Passing a pool of water, your reflection seems to flicker...\n";
}




