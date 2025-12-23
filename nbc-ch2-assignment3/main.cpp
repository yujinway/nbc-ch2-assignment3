#include <iostream>
#include "Inventory.h"
#include "Item.h"

using namespace std;

void main()
{
	Inventory<Item>* itemInventory = new Inventory<Item>(4);

	itemInventory->AddItem(Item("타우린", 10000));
	itemInventory->AddItem(Item("이상한사탕", 5000));
	itemInventory->AddItem(Item("상처약", 500));
	itemInventory->AddItem(Item("낡은낙싯대", 200));
	itemInventory->AddItem(Item("골드스프레이", 700));

	itemInventory->PrintAllItems();
	cout << "현재 인벤토리 용량 : " << itemInventory->GetCapacity() << endl;

	cout << "------- 인벤토리 사이즈 변경 -------" << endl;
	itemInventory->Resize(10);
	itemInventory->AddItem(Item("각성의돌", 9000));
	itemInventory->AddItem(Item("생명의구슬", 15000));


	itemInventory->PrintAllItems();
	cout << "현재 인벤토리 용량 : " << itemInventory->GetCapacity() << endl;

	cout << "------- 인벤토리 정렬 수행 -------" << endl;
	itemInventory->SortItems();
	itemInventory->PrintAllItems();

	cout << "------- 인벤토리 복사 생성자 테스트 -------" << endl;
	Inventory<Item>* itemInventory2 = new Inventory<Item>(*itemInventory);
	itemInventory2->PrintAllItems();

	delete itemInventory;
	delete itemInventory2;
}