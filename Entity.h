// Player class header file
#include <string>

class Entity {
private:
  std::string Name;
  int ATK;
  int DEF;
  int HP;
  int maxHP;
public:
  Entity(std::string entityName, int attack, int defense, int health, int maxHealth) : name(entityName), ATK(attack), DEF(defense), HP(health), maxHP(maxHealth);
  ~Entity();
// combat specific functions
  void attackOpp();
  void takeDamage();
  void heal();
// basic functionality class operations
  void setName(std::string newName);
  void setATK(int newATK);
  void setDEF(int newDEF);
  void setHP(int newHP);  
  void setMaxHP(int newMaxHP);
  std::string getName();
  int getATK();
  int getDEF();
  int getHP();
  int getMaxHP();
};
