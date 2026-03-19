#include <string>
#include <iostream>
#include <algorithm>
#include <vector>
#include "menu.h"
#include ""

Menu::Menu()
{
}

std::string Menu::menuStart() const
{
	int startChoice = 0;
	std::string menu = "~ Welcome to the world of Pokemon! ~\n";

	menu += "1. Start new Game\n";
	menu += "2. Start new Game++\n";
	menu += "2. Exit\n";

	std::cin << startChoice;

	if startChoice == 1
	{
		std::cout << "Starting new Game...\n";
	}
	else if (startChoice == 2)
	{
		menuConfirmationGamePlus();
	}
	else if (startChoice == 3)
	{
		std::cout << "Exiting game...\n";
		exit(0);
	}
	else
	{
		std::cout << "Invalid choice, please choose a valid option.\n";
		menuStart();
	}
}

void Menu::menuCharacter(const std::string& charactername)
{
	std::cout << "Choose your characters name:\n";
	std::getline(std::cin, characterName);

}

void Menu::menuConfirmationGamePlus() const
{
	std::cout << "Starting a new Game++ will reset your progress and give you stronger starter Pokemon (y/n)\n";
	std::cout << "Are you sure you want to start a new Game++? (y/n)\n";
	char confirmation;
	std::cin >> confirmation;
	if (confirmation == 'y' || confirmation == 'Y')
	{
		std::cout << "Starting new Game++...\n";
	}
	else
	{
		std::cout << "Returning to main menu...\n";
	}
}

void Menu::menuStarterPokemon() const
{
	std::cout << "Choose your starter Pokemon:\n";
	std::cout << "please enter 1,2 or 3 to choose your starter\n";
	std::cout << "1. Embercub - the fire type";
	std::cout << "2. Aquafin - the water type\n";
	std::cout << "3. Mossprout - the grass type \n";
	std::cin >> starterPokemon; 
	int StarterpPokemon = 0;
	int PokemonChosen = 0;

	if (starterPokemon == 1)
	{
		std::cout << "You chose Embercub, the fire type!\n";
		PokemonChosen + 1;

	}
	else if (starterPokemon == 2)
	{
		std::cout << "You chose Aquafin, the water type!\n";
		PokemonChosen + 1;
	}
	else if (starterPokemon == 3)
	{
		std::cout << "You chose Mossprout, the grass type!\n";
		PokemonChosen + 1;
	}
	else
	{
		std::cout << "Invalid choice, please choose a valid starter Pokemon.\n";
		menuStarterPokemon();
	}
}

void Menu::menuGame() const
{
	std::cout << "Welcome " << characterName << " to the world of Pokemon! Your adventure begins now!\n";
	std::cout << "what do you want to do?\n";
	std::cout << "1. Find new pokemon\n";
	std::cout << "2. Check your pokemon\n";
	std::cout << "3. Check your inventory\n";
	std::cout << "4. Exit game\n";
}

void Menu::startSequence() const
{
	while(true) 
	{

	}
}

