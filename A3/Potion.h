#pragma once

#include "Item.h"

class Potion : public Item
{
private:
	std::string potionType_;

public:
	Potion();
	Potion(std::string name, int price, std::string potionType);

	void PrintInfo() const override;
};