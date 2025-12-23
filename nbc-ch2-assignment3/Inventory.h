#pragma once
#include <iostream>
#include <algorithm>

template<typename T>
class Inventory
{
public:
	Inventory(int capacity = 10);
	Inventory(const Inventory<T>& other);
	~Inventory();

	void AddItem(const T& Item);
	void RemoveLastItem();

	int GetSize() const;
	int GetCapacity() const;
	void PrintAllItems() const;

	void Assign(const Inventory<T>& other);
	void Resize(int newCapacity);
	void SortItems();

private:
	T* pItems_;
	int capacity_;
	int size_;
};

template<typename T>
void Inventory<T>::Assign(const Inventory<T>& other)
{
	if (this == &other)
	{
		return;
	}

	delete[] pItems_;
	size_ = other.size_;
	capacity_ = other.capacity_;

	pItems_ = new T[capacity_];
	for (int i = 0; i < size_; i++)
	{
		pItems_[i] = other.pItems_[i];
	}
}

template<typename T>
void Inventory<T>::SortItems()
{
	std::sort(pItems_, pItems_ + size_);
}

template<typename T>
void Inventory<T>::Resize(int newCapacity)
{
	T* pNewItems_ = new T[newCapacity];
	for (int i = 0; i < size_; i++)
	{
		pNewItems_[i] = pItems_[i];
	}
	delete[] pItems_;
	pItems_ = pNewItems_;
	capacity_ = newCapacity;
}

template<typename T>
void Inventory<T>::PrintAllItems() const
{
	if (size_ == 0)
	{
		std::cout << "인벤토리가 비어있습니다!" << std::endl;
		return;
	}

	for (int i = 0; i < size_; i++)
	{
		pItems_[i].PrintInfo();
	}
}

template<typename T>
int Inventory<T>::GetCapacity() const
{
	return capacity_;
}

template<typename T>
int Inventory<T>::GetSize() const
{
	return size_;
}

template<typename T>
void Inventory<T>::RemoveLastItem()
{
	if (size_ > 0)
	{
		size_--;
	}
	else
	{
		std::cout << "인벤토리가 비어있습니다!" << std::endl;
	}
}

template<typename T>
void Inventory<T>::AddItem(const T& Item)
{
	if (size_ < capacity_)
	{
		pItems_[size_] = Item;
		size_++;
	}
	else
	{
		std::cout << "인벤토리가 꽉 찼습니다!" << std::endl;
		std::cout << "인벤토리 용량을 증가시킵니다." << std::endl;
		Resize(capacity_ * 2);
		pItems_[size_] = Item;
		size_++;
		std::cout << "아이템이 성공적으로 추가되었습니다. \n증가 후 인벤토리 용량: " << capacity_ << std::endl;
	}
}

template<typename T>
Inventory<T>::~Inventory()
{
	if (pItems_ != nullptr)
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}
}

template<typename T>
Inventory<T>::Inventory(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;

	pItems_ = new T[capacity_];
	for (int i = 0; i < size_; i++)
	{
		pItems_[i] = other.pItems_[i];
	}

	std::cout << "인벤토리 복사 생성 완료" << std::endl;
}

template<typename T>
Inventory<T>::Inventory(int capacity /*= 10*/) : size_(0)
{
	capacity_ = (capacity > 0) ? capacity : 1;
	pItems_ = new T[capacity_];
}