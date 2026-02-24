#include "Player.h"
#include "iostream"
#include "Utilities.h"


Player::Player(int MaxHealth, int AtkPower, int Armor, int RangePower, int MaxStamina, std::string Name) : Character(MaxHealth, AtkPower, Armor, RangePower, MaxStamina, Name)
{


}

Action Player::ChooseAction()
{
	int Input;
	while (true)
	{
		Log::LogMessage(LOG_DEFAULT, "Choose an action - (1: Attack, 2: Parry, 3: Defend, 4: Fire)");
		std::cin >> Input;

		if (std::cin.fail() || Input < 1 || Input > 4)
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits < std::streamsize>::max(), '\n');
		Log::LogMessage(LOG_ERROR, "Invalid Input. Please choose 1, 2, 3 or 4. (Attack, Parry, Defend, Fire)");

		}
		else if (Input == 2 && Stamina == 0)
		{
			Log::LogMessage(LOG_WARNING, "You are out of stamina, and cannot parry until you Defend(3) to regain stamina!");
		}
		else
		{
			break;
		}

	}
	Input -= 1;
	return GetActionFromInput(Input);

}