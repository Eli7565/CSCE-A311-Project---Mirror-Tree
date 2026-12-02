// Entity class code file
#include "Entity.h"
#include "Sorting.cpp"
#include <string>
#include <list> 
#include <array>
#include <iostream>

Entity::Entity(std::string entityName, int attack, int defense, int health, int maxHealth, bool isPlayer = false, bool isDef = false) : name(entityName), ATK(attack), DEF(defense), HP(health), maxHP(maxHealth), playerRole(isPlayer), isDefending(isDef) {}
Entity::~Entity() {}


// combat helper functions

void Entity::attackOpp(Entity opponent) {
  getSortQues();        // generates a random sort struct to use for a question
  std::string answer;    // will be in format of x,y,z with x, y, and z as integers in one string
  std::list<char> chars(answer.begin(), answer.end());
  std::array<int> answers;
  float dmgMod = 0;    // stores the modification for damage
  cin >> answer;

  for (char c : chars) {
    if (int(c) > 47 && int(c) <= 57) 
      answers.push_back(int(c) - 48);      // uses ASCII value to convert to original integer
  }

  // call answer check with array answers that returns integer
  int isCorrect = 2;    // TEMP VARIABLE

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

void Entity::takeDamage(int dmg) {
  int dmgBlock = 0;
  if (isDefending() == true)        // call boolean operation to check if entity is defending (combat function -> Combat.cpp)
    dmgBlock = defCall(playerRole);    // call int function to find amount of damage blocked (sort funtion -> Sorting.cpp)

  health -= int(dmg - dmgBlock)
}

void Entity::heal(int amount) {
  HP += amount;
  if (HP > maxHP)
    setHP(maxHP);
}

int Entity::defCall() {
  getSortQues();        // generates a random sort struct to use for a question
  std::string answer;    // will be in format of x,y,z with x, y, and z as integers in one string
  std::list<char> chars(answer.begin(), answer.end());
  std::array<int> answers;
  float defMod;    // stores the modification for defense
  cin >> answer;

  for (char c : chars) {
    if (int(c) > 47 && int(c) <= 57) 
      answers.push_back(int(c) - 48);      // uses ASCII value to convert to original integer
  }

  
  int isCorrect = 2;    // TEMP VARIABLE

  if (isCorrect == 0) 
    dmgMod = 0;
  else if (isCorrect == 1)
    dmgMod = 0.5;
  else if (isCorrect == 2)
    dmgMod = 1;
  else if (isCorrect == 3)
    dmgMod = 1.25;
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
  maxHP = newMaxHp;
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



