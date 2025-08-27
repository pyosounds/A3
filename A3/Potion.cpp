#include <iostream>
#include <string>
#include "Potion.h"

Potion::Potion()
	: potionType_("NONE")
{
}

Potion::Potion(std::string name, int price, std::string potionType)
	: Item(name, price)
	, potionType_(potionType)
{
}

void Potion::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G" << ", 타입: " << potionType_ << "]" << std::endl;
}