#include <iostream>
#include "Item.h"

using namespace std;

Item::Item(const std::string& name, int price) : name_(name), price_(price)
{
}

const string& Item::GetName() const
{
	return name_;
}

int Item::GetPrice() const
{
	return price_;
}

void Item::Clear()
{
	name_ = "";
	price_ = 0;
}

void Item::PrintInfo() const
{
	cout << "[이름: " << name_ << ", 가격: " << price_ << "G ]" << endl;
}

bool Item::operator<(const Item& other) const
{
	return this->price_ < other.price_;
}
