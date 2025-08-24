#include "users.h"
#include <iostream>

void insertDummyUserData(User* owner, User* operation) {
	owner->access = UserAccess::owner;
	owner->email = "owner@mylibrary.com";
	owner->name = "ahmed";
	owner->password = "123456";

	operation->access = UserAccess::operation;
	operation->email = "operation@mylibrary.com";
	operation->name = "mohamed";
	operation->password = "123456789";
}

int login() {

	// get login data from user
	string email, password;

	cout << "please insert your email: ";
	getline(cin>>ws, email);

	cout << "please insert your password: ";
	getline(cin >> ws, password);

	//set the user access by default customer
	int userStatus = UserAccess::customer;

	//check it is owner's email
	if (email == "owner@mylibrary.com" && password == "123456") {
		userStatus = UserAccess::owner;
	}
	//check it is operation's email
	else if (email == "operation@mylibrary.com" && password == "123456789") {
		userStatus = UserAccess::operation;
	}
	else {
		userStatus = UserAccess::customer;
	}

	return userStatus;
}
