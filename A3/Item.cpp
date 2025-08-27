#include "Item.h"
#include <iostream>

Item::Item()
	: name_("NONE")
	, price_(0)
{
}

Item::Item(std::string ItemName, int price)
	: name_(ItemName)
	, price_(price)
{
}

void Item::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}