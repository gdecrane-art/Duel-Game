#include "Enemy.h"



Enemy::Enemy(int MaxHealth, int AtkPower, int Armor, int RangePower, int MaxStamina, std::string Name) : Character(MaxHealth, AtkPower, Armor, RangePower, MaxStamina, Name), RNGenerator(std::random_device{}()), Distribution(0, 3)
{


}

Action Enemy::ChooseAction()
{
	int Input = Distribution(RNGenerator);
	if (Stamina == 0)
	{
		std::uniform_int_distribution<> LimitedDistribution(0, 2);
		Input = LimitedDistribution(RNGenerator) == 1 ? 0 : 2;
	}
	return GetActionFromInput(Input);
}

void Enemy::IncreaseDifficulty(int RoundNumber)
{
	switch (RoundNumber)
	{
	case 1:
		return;
	case 2:
		Health += RoundNumber;
		RangePower += RoundNumber;
		Name = "Hob Goblin Bob";
	case 3:
		Health += RoundNumber;
		AtkPower += RoundNumber;
		RangePower += RoundNumber;
		Name = "Bjork the Orc";
	case 4:
		Health += RoundNumber;
		AtkPower += RoundNumber;
		RangePower += (RoundNumber + 3) ;
		Name = "The Lizard Wizard";
	case 5:
		Health += RoundNumber;
		AtkPower += RoundNumber;
		Armor += RoundNumber / 2;
		RangePower += RoundNumber;
		Name = "BossMan";
	}

}

