#include <iostream>
#include "Inventory.h"
#include "Item.h"
#include "Weapon.h"
#include "Potion.h"

int main()
{
	std::cout << "첫 번째 인벤토리\n";

	Inventory<Item> ItemInven;
	ItemInven.PrintAllItems(); // 인벤토리가 비어있을 때

	ItemInven.AddItem(Weapon("여행자의 검", 100, 30));
	ItemInven.AddItem(Weapon("산적의 도끼", 120, 40));
	ItemInven.AddItem(Weapon("사냥꾼의 활", 80, 15));
	ItemInven.AddItem(Potion("빨간 물약", 20, "HP 포션"));
	ItemInven.AddItem(Potion("주황 물약", 60, "HP 포션"));
	ItemInven.AddItem(Potion("파란 물약", 20, "MP 포션"));
	ItemInven.AddItem(Potion("마나 엘릭서", 100, "MP 포션"));
	ItemInven.AddItem(Potion("마나 엘릭서", 100, "MP 포션"));
	ItemInven.AddItem(Potion("마나 엘릭서", 100, "MP 포션"));
	ItemInven.AddItem(Potion("마나 엘릭서", 100, "MP 포션"));
	ItemInven.AddItem(Potion("마나 엘릭서", 100, "MP 포션")); // 11번 째 호출에서 Resize
	
	ItemInven.PrintAllItems();

	std::cout << "===================================\n";
	std::cout << "두 번째 인벤토리\n";

	// 복사 생성자
	Inventory<Item> ItemInven2(ItemInven);
	ItemInven2.PrintAllItems();

	std::cout << "===================================\n";
	std::cout << "세 번째 인벤토리\n";

	// Assignment 함수로 복사
	Inventory<Item> ItemInven3;
	ItemInven3.Assign(ItemInven2);

	ItemInven3.AddItem(Potion("파란 물약", 20, "MP 포션"));
	ItemInven3.AddItem(Potion("빨간 물약", 20, "HP 포션"));
	ItemInven3.AddItem(Potion("파란 물약", 20, "MP 포션"));
	ItemInven3.PrintAllItems();
	
	// 마지막 아이템 제거
	ItemInven3.RemoveLastItem();
	ItemInven3.PrintAllItems();

	// 아이템의 가격 오름차순으로 정렬
	ItemInven3.SortItems();
	ItemInven3.PrintAllItems();

	return 0;
}