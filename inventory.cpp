#include"inventory.h"




Book searchById(string id, Inventory* myInventory) {
	Book searchBook;
	for (auto& element : myInventory->myBooks) {
		if (id == element.id) {
			searchBook = element;
			cout << "The Book with id: " << element.id << endl;
			cout << "The Book Name: " << element.name << endl;
			cout << "The Book Author: " << element.author << endl;
			cout << "The Book Category: " << element.category << endl;
			break;
		}
	}
	return searchBook;
}

vector<Book> searchBook(Inventory* myInventory) {
	//What to use to search
	
	int search;
	string searchString;
	double searchDouble;
	int searchInt;

	vector<Book> searchBooks;
	cout << "How to Search: name: 0,author: 1,category: 2,status: 3,quantity: 4,returnDate: 5, sellPrice: 6,borrowPriceByDay: 7 ";
	cin >> search;

	cout << "Enter the search term:";

	switch (search) {
		case searchFactor::author:
			getline(cin >> ws, searchString);
			for (auto& element : myInventory->myBooks) {
				if (searchString == element.author) {
					searchBooks.push_back(element);
					cout << "The Book with id: " << element.id << endl;
					cout << "The Book Name: " << element.name << endl;
					cout << "The Book Author: " << element.author << endl;
					cout << "The Book Category: " << element.category << endl;
					break;
				}
			}
			break;
		case searchFactor::category:
			getline(cin >> ws, searchString);
			for (auto& element : myInventory->myBooks) {
				if (searchString == element.category) {
					searchBooks.push_back(element);
					cout << "The Book with id: " << element.id << endl;
					cout << "The Book Name: " << element.name << endl;
					cout << "The Book Author: " << element.author << endl;
					cout << "The Book Category: " << element.category << endl;
					break;
				}
			}
			break;
		case searchFactor::name:
			getline(cin >> ws, searchString);
			for (auto& element : myInventory->myBooks) {
				if (searchString == element.name) {
					searchBooks.push_back(element);
					cout << "The Book with id: " << element.id << endl;
					cout << "The Book Name: " << element.name << endl;
					cout << "The Book Author: " << element.author << endl;
					cout << "The Book Category: " << element.category << endl;
					break;
				}
			}
			break;
		case searchFactor::status:
			cin >> searchInt;
			for (auto& element : myInventory->myBooks) {
				if (searchInt == element.status) {
					searchBooks.push_back(element);
					cout << "The Book with id: " << element.id << endl;
					cout << "The Book Name: " << element.name << endl;
					cout << "The Book Author: " << element.author << endl;
					cout << "The Book Category: " << element.category << endl;
					break;
				}
			}
			break;
		case searchFactor::sellPrice:
			cin >> searchDouble;
			for (auto& element : myInventory->myBooks) {
				if (searchDouble == element.sellPrice) {
					searchBooks.push_back(element);
					cout << "The Book with id: " << element.id << endl;
					cout << "The Book Name: " << element.name << endl;
					cout << "The Book Author: " << element.author << endl;
					cout << "The Book Category: " << element.category << endl;
					break;
				}
			}
			break;
		default:
			cout << "wrong input";
	}
	return searchBooks;

}

vector<Book> getListOfInventory(Inventory* myInventory) {
	vector<Book> searchBooks = myInventory->myBooks;
	return searchBooks;
}
