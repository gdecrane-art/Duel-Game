// Deuling Game
#include <iostream>
#include "Utilities.h"
#include "Player.h"
#include "Enemy.h"

void ProcessRound(Player& MainPlayer, Enemy& MainEnemy);

int main()
{
	Player MainPlayer(5, 2, 2, 2, 2, "Hero");
	Enemy MainEnemy(1, 1, 0, 1, 1, "Boblin the Goblin");
	int RoundNumber = 1;

	while (MainPlayer.GetIsAlive())
	{
		Log::Seperator();
		Log::LogMessage(LOG_DEFAULT, "Round " + std::to_string(RoundNumber));
		Log::Seperator();
		Log::NewLine();

		ProcessRound(MainPlayer, MainEnemy);

		if (!MainEnemy.GetIsAlive())
		{
			RoundNumber + 1;

			if (RoundNumber > 5)
			{
				Log::LogMessage(LOG_INFO, "All enemies defeated, you've reached the end!");
				break;
			}
			Log::LogMessage(LOG_INFO, MainEnemy.GetName() + " defeated! A stronger foe approaches...");
			Log::NewLine();
			
			MainEnemy.IncreaseDifficulty(RoundNumber);
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " enters the fray!");
			Log::LogMessage(LOG_INFO, "Our hero recovers their health and energy!");
			Log::NewLine();
			MainPlayer.InitStats();
		}


	}
	if (!MainPlayer.GetIsAlive())
	{
		Log::LogMessage(LOG_ERROR, "You've been defeated!");

	}
	Log::LogMessage(LOG_DEFAULT, "Thanks for playing!");

	return 0;

}

void ProcessRound(Player& MainPlayer, Enemy& MainEnemy)
{
	Action PlayerAction = MainPlayer.ChooseAction();
	Action EnemyAction = MainEnemy.ChooseAction();

	std::string PlayerActionStr = (PlayerAction == ATTACK) ? "Attack" : (PlayerAction == DEFEND) ? "Defend" : (PlayerAction == PARRY) ? "Parry" : "Fire";
	std::string EnemyActionStr = (EnemyAction == ATTACK) ? "Attack" : (EnemyAction == DEFEND) ? "Defend" : (EnemyAction == PARRY) ? "Parry" : "Fire";

	Log::NewLine();
	Log::LogMessage(LOG_INFO, "Player " + PlayerActionStr + "s!");
	Log::LogMessage(LOG_ERROR, "Enemy " + EnemyActionStr + "s!");
	Log::NewLine();

	switch (PlayerAction)
	{
	case ATTACK:
		switch (EnemyAction)
		{
		case ATTACK:
			Log::LogMessage(LOG_WARNING, "Your attacks meet in a clash!");
			Log::LogMessage(LOG_WARNING, "No Damage!");
			break;

		case PARRY:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " Parries the attack!");
			MainPlayer.UpdateHealth(-(MainEnemy.GetAtkPower() * 2));
			break;

		case DEFEND:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " Defends!");
			MainEnemy.UpdateHealth(-(MainPlayer.GetAtkPower() - MainEnemy.GetArmor()));
			break;

		case FIRE:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " fire's a ranged attack as you charge!");
			MainPlayer.UpdateHealth(-(MainEnemy.GetRangePower()));
			break;
		}
		break;

	case PARRY:

		switch (EnemyAction)
		{
		case ATTACK:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " attacks as you parry!");
			MainEnemy.UpdateHealth(-(MainPlayer.GetAtkPower() * 2));
			break;

		case PARRY:
			Log::LogMessage(LOG_DEFAULT, "You both attempt to parry. It looks a little silly.");
			break;

		case DEFEND:
			Log::LogMessage(LOG_DEFAULT, MainEnemy.GetName() + " attempts to defend as you parry. Your stamina is drained while the enemy recovers!");
			break;

		case FIRE:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " fire's a ranged attack, you attempt to parry but you aren't fast enough.");
			MainPlayer.UpdateHealth(-(MainEnemy.GetRangePower()));
			break;
		}
		break;

	case DEFEND:

		switch (EnemyAction)
		{
		case ATTACK:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " attacks as you defend!");
			MainPlayer.UpdateHealth(-(MainEnemy.GetAtkPower() - MainPlayer.GetArmor()));
			break;

		case DEFEND:
			Log::LogMessage(LOG_DEFAULT, "You both take a defensive stance and recover energy.");
			break;

		case PARRY:
			Log::LogMessage(LOG_DEFAULT, MainEnemy.GetName() + " attempts to parry and drains their energy while you recover.");
			break;

		case FIRE:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " fire's a ranged attack as you defend! You take no damage!");
			break;
		}
		break;

	case FIRE:

		switch (EnemyAction)
		{
		case FIRE:
			Log::LogMessage(LOG_WARNING, "You both fire a ranged attack!");
			MainPlayer.UpdateHealth(-(MainEnemy.GetRangePower()));
			MainEnemy.UpdateHealth(-(MainPlayer.GetRangePower()));
			break;

		case DEFEND:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " defends as you fire a ranged shot, and blocks the attack!");
			break;

		case ATTACK:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " attempts to attack as you fire!");
			MainEnemy.UpdateHealth(-(MainPlayer.GetRangePower()));
			break;

		case PARRY:
			Log::LogMessage(LOG_WARNING, MainEnemy.GetName() + " attempts to parry your ranged attack, but they're too slow!");
			MainEnemy.UpdateHealth(-(MainPlayer.GetRangePower()));
			break;
		}
		break;

	case NONE:
		break;

	default:
		break;

	}



	 
	Log::NewLine();

}
