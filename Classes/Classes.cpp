// Classes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class Book {
public:
	string name;
	int price = 10;
	string author;
	int page;

	void info();

};

void Book::info() {
		cout << "Name of book : " << name << endl;
		cout << "Price of book : " << price << endl;
		cout << "Author of book : " << author << endl;
		cout << "-----------------------------------------" << endl;
	}


int main()
{
	
	
	

	Book b1;
	b1.name = "The Harafish";
	b1.price = 200;
	b1.author = "Nagib mahfouz ";

	b1.info();

	Book b2;
	b2.name = "The Days";
	b2.price = 250;
	b2.author = "Taha Hussien ";
	b2.info();


	Book b3;
	b3.name = "Utopia";
	b3.price = 300;
	b3.author = " Ahmed Khaled Tawfik ";
	b3.info();



	return 0;
}

