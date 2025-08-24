#pragma once

#include <string>
#include <vector>
#include <iostream>

using namespace std;

enum BookStatus
{
	sold,
	borrowed,
	exists

};

enum searchFactor
{
	name,
	author,
	category,
	status,
	quantity,
	returnDate,
	sellPrice,
	borrowPriceByDay
};

struct Book
{
	string id;
	string name;
	string author;
	string category;
	int status;
	int quantity;
	int returnDate;
	double sellPrice;
	double borrowPriceByDay;
};


struct Inventory
{
	string title;
	vector <Book> myBooks;
	double totalQuantity;
	double totalPrice;
};


void inventoryTotalQuantity(Inventory *myInventory);
void inventoryTotalPrice(Inventory *myInventory);

Book searchById(string id, Inventory* myInventory);
vector<Book>  searchBook(Inventory* myInventory);
vector<Book> getListOfInventory(Inventory* myInventory);
vector<Book> getListOfBorrowedItems(Inventory* myInventory);