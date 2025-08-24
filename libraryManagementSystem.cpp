#include <iostream>

#include "inventory.h"
#include "sales.h"
#include "users.h"

using namespace std;

int main() {
	User owner, operation;
	int activeUser = UserAccess::customer;

	insertDummyUserData(&owner, &operation);
	activeUser = login();


	return 0;
}