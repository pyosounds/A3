#include <iostream>
#include <string>
#include "Weapon.h"

Weapon::Weapon()
	: damage_(0) 
{
}

Weapon::Weapon(std::string name, int price, int damage)
	: Item(name, price)
	, damage_(damage)
{	
}

void Weapon::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G" << ", 공격력: " << damage_ << "]" << std::endl;
}