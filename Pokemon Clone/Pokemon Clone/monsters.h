#pragma once
#include <iostream>
#include <string>
#include <vector>

struct Monster
{
	std::string monsterName = "";
	int monsterHp = 0;
	int monsterAttack = 0;
	int monsterSpeed = 0;

};


class monsters
{
public:
	Monsters();

	std::vector <Monster> monsters;		// List of monsters, stored as a vector of the struct monster, which contains the name, hp, attack and speed of each monster
	std::string monsterInfo() const;
	std::string monsterList() const;
	void addMonster(const std::string& monster);
	void showMonsters() const;
	void clearMonsters();
private:

};