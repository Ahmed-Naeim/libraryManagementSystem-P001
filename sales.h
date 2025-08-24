#pragma once

#include<string>
#include "inventory.h"

using namespace std;

enum salesStatus
{
	buy,
	borrow

};

struct Customer
{
	string name;
	string nationalId;
	string phoneNumber;


};

void proccessSales(int salesStatus, Book* BookSale, int borrowPeriod);
