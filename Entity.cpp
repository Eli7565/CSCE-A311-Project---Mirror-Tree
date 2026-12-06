// Entity class code file
#include "Entity.h"
#include "Sorting.h"
#include <string>
#include <list> 
#include <vector>
#include <iostream>

Entity::Entity(std::string entityName, int attack, int defense, int health, int maxHealth, bool isPlayer = false, bool isDef = false) : name(entityName), ATK(attack), DEF(defense), HP(health), maxHP(maxHealth), playerRole(isPlayer), isDefending(isDef) {}
Entity::~Entity() {}


// combat helper functions

void Entity::attackOpp(Entity& opponent) {      // Function for dealing damage to an opponent
  SortBattle var = getSortQues();        // generates a random sort struct to use for a question
  std::string answer;    // will be in format of x,y,z with x, y, and z as integers in one string
  std::vector<int> answers;
  float dmgMod = 0;    // stores the modification for damage
  cin >> answer;

  std::list<char> chars(answer.begin(), answer.end());

  for (char c : chars) {
    if (int(c) > 47 && int(c) <= 57) 
      answers.push_back(int(c) - 48);      // uses ASCII value to convert to original integer
  }

  int isCorrect = checkAnswers(var, answers);

  if (isCorrect == 0) 
    dmgMod = 0;
  else if (isCorrect == 1)
    dmgMod = 0.5;
  else if (isCorrect == 2)
    dmgMod = 1;
  else if (isCorrect == 3)
    dmgMod = 1.25;


  opponent.takeDamage(int(ATK * dmgMod));
}

void Entity::takeDamage(int dmg) {      // funciton for taking damage from an opponent
  int dmgBlock = 0;
  if (isDefending == true)        // call boolean operation to check if entity is defending (combat function -> Combat.cpp)
    dmgBlock = defCall(); 

  if (dmgBlock >= dmg)
    return;
  else
    HP -= int(dmg - dmgBlock);
}

void Entity::heal(int amount) {      // function to define the heal action for combat
  HP += amount;
  if (HP > maxHP)
    setHP(maxHP);
}

int Entity::defCall() {        // used to generate a question and decide damage block for when the entity is taking damage
  SortBattle var = getSortQues();        // generates a random sort struct to use for a question
  std::string answer;    // will be in format of x,y,z with x, y, and z as integers in one string
  std::vector<int> answers;
  float defMod;    // stores the modification for defense
  cin >> answer;

  std::list<char> chars(answer.begin(), answer.end());

  for (char c : chars) {
    if (int(c) > 47 && int(c) <= 57) 
      answers.push_back(int(c) - 48);      // uses ASCII value to convert to original integer
  }

  
  int isCorrect = checkAnswers(var, answers);

  if (isCorrect == 0) 
    defMod = 0.25;
  else if (isCorrect == 1)
    defMod = 0.5;
  else if (isCorrect == 2)
    defMod = 0.75;
  else if (isCorrect == 3)
    defMod = 1.0;

  return DEF * defMod;
}


// basic functionality operations

void Entity::setName(std::string newName) {
  name = newName;
}

void Entity::setATK(int newATK) {
  ATK = newATK;
}

void Entity::setDEF(int newDEF) {
  DEF = newDEF;
}

void Entity::setHP(int newHP) {
  HP = newHP;
}

void Entity::setMaxHP(int newMaxHP) {
  maxHP = newMaxHP;
}

void Entity::setDefStatus(bool newBoolean) {
  isDefending = newBoolean;
}

void Entity::setRole(bool newRole) {
  playerRole = newRole;
}

std::string Entity::getName() {
  return name;
}

int Entity::getATK() {
  return ATK;
}

int Entity::getDEF() {
  return DEF;
}

int Entity::getHP() {
  return HP;
}

int Entity::getMaxHP() {
  return maxHP;
}

bool Entity::getDefStatus() {
  return isDefending;
}

bool Entity::getRole() {
  return playerRole;
}

void Entity::getStats() {
  std::cout << "Attack Power: " << ATK << "Defense Power: " << DEF << "Max Health: " << maxHP << endl;
}



