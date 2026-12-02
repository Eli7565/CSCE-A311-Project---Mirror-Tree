// Player class header file
#include <string>

class Entity {
private:
  std::string Name;
  int ATK;
  int DEF;
  int HP;
  int maxHP;
  bool playerRole;       // stores role integer used to determine whether it's a player or enemy
  bool isDefending;
public:
  Entity(std::string entityName, int attack, int defense, int health, int maxHealth, bool isPlayer = false, bool isDef = false) : name(entityName), ATK(attack), DEF(defense), HP(health), maxHP(maxHealth), playerRole(isPlayer), isDefending(isDef);
  ~Entity();
// combat specific functions
  void attackOpp(Entity opponent);
  void takeDamage(int dmg);
  void heal(int amount);
// basic functionality class operations
  void setName(std::string newName);
  void setATK(int newATK);
  void setDEF(int newDEF);
  void setHP(int newHP);  
  void setMaxHP(int newMaxHP);
  void setDefStatus(bool newBoolean);
  void setRole(bool newRole);
  std::string getName();
  int getATK();
  int getDEF();
  int getHP();
  int getMaxHP();
  bool getDefStatus();
  bool getRole();

  void getStats();
};
