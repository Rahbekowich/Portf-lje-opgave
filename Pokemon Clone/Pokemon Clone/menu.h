#pragma once
#include <iostream>
#include <string>
#include <vector>


class Menu
{
public:
	Menu();
	std::string characterName = "";			// variables used in the code


	std::string menuStart() const;		// Functions for the code
	void menuCharacter();
	void menuStarterPokemon() const;
	void startSequence() const;

	void menuConfirmationGamePlus() const;
	void menuGame() const;
	void menuBattle() const;
	void menuInventory() const;
	void menuMonsters() const;

	void menuVictory() const;
	void menuDefeat() const;


private:
	
};
