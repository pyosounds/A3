#pragma once

#include <string>

class Item
{
protected:
	std::string name_;
	int price_;

public:
	Item();
	Item(std::string ItemName, int price);

	virtual void PrintInfo() const;
	int GetPrice() const { return price_; }
};