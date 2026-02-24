#pragma once
#include <string>

enum Action
{
	ATTACK,
	PARRY,
	DEFEND,
	FIRE,
	NONE
};
class Character 
{

public:
	Character(int MaxHealth, int AtkPower, int Armor, int RangePower, int MaxStamina, std::string Name);

	int GetHealth() const { return Health; }
	std::string GetName() const { return Name; }
	bool GetIsAlive() const { return Health > 0; }
	void UpdateHealth(int Amount);
	void UpdateStamina(bool Increase);
	int GetAtkPower() const { return AtkPower; }
	int GetArmor() const { return Armor; }
	int GetRangePower() const { return RangePower; }
	int GetStamina() const { return Stamina;  }

	virtual Action ChooseAction() = 0;
	void InitStats();
	Action GetActionFromInput(int Input);

protected:
	std::string Name;
	int MaxHealth;
	int Health; 
	int AtkPower;
	int Armor;
	int RangePower;
	int MaxStamina;
	int Stamina;
};