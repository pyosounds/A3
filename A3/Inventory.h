#pragma once

#include <iostream>
#include <algorithm>
#include "Item.h"

template<typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10);
	Inventory(const Inventory<T>& other);
	~Inventory();

	void AddItem(const T& item);
	void RemoveLastItem();
	int GetSize() const { return size_; }
	int GetCapacity() const { return capacity_; }
	void PrintAllItems() const;
	void Assign(const Inventory<T>& other);
	void Resize(int newCapacity);
	void SortItems();
};

template<typename T>
inline Inventory<T>::Inventory(int capacity)
	: pItems_(nullptr)
	, capacity_(capacity)
	, size_(0)
{
	if (capacity <= 0)
	{
		capacity_ = 1;
	}

	pItems_ = new T[capacity_];
}

template<typename T>
inline Inventory<T>::Inventory(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	pItems_ = new T[capacity_];
	
	for (int i = 0; i < size_; ++i)
	{
		pItems_[i] = other.pItems_[i];
	}
	
	std::cout << "인벤토리 복사 완료" << std::endl;
}

template<typename T>
inline Inventory<T>::~Inventory()
{
	delete[] pItems_;
	pItems_ = nullptr;
}

template<typename T>
inline void Inventory<T>::AddItem(const T& item)
{
	// 공간이 다 찼을 경우 capacity_ * 2 크기의 메모리 할당
	if (size_ >= capacity_)
	{
		Resize(capacity_ * 2);
	}

	pItems_[size_++] = item;
}

template<typename T>
inline void Inventory<T>::RemoveLastItem()
{
	if (size_ == 0)
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
		return;
	}

	std::cout << "마지막 아이템 제거\n";
	--size_;
}

template<typename T>
inline void Inventory<T>::PrintAllItems() const
{
	if (size_ == 0)
	{
		std::cout << "(비어있음)" << std::endl;
		return;
	}

	for (int i = 0; i < size_; ++i)
	{
		pItems_[i].PrintInfo();
	}
}

template<typename T>
inline void Inventory<T>::Assign(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	pItems_ = new T[capacity_];

	for (int i = 0; i < size_; ++i)
	{
		pItems_[i] = other.pItems_[i];
	}

	std::cout << "인벤토리 복사 완료" << std::endl;
}

template<typename T>
inline void Inventory<T>::Resize(int newCapacity)
{
	if (newCapacity <= capacity_)
	{
		std::cout << "Resize 불가능" << std::endl;
		return;
	}

	// 힙에 newCapacity 크기의 메모리 할당
	T* pTemp = new T[newCapacity];

	// 새 공간에 기존 공간 데이터 복사
	for (int i = 0; i < size_; ++i)
	{
		pTemp[i] = pItems_[i];
	}

	// 기존 공간 메모리 해제
	delete[] pItems_;

	// pItems_가 새 공간을 가리킴
	pItems_ = pTemp;

	// capacity 변경 사항 적용
	capacity_ = newCapacity;
}

bool compareItemsByPrice(const Item& a, const Item& b)
{
	return a.GetPrice() < b.GetPrice();
}

template<typename T>
inline void Inventory<T>::SortItems()
{
	std::sort(pItems_, pItems_ + size_, compareItemsByPrice);

	std::cout << "가격 순 정렬 완료" << std::endl;
}