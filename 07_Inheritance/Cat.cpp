#include "Cat.h"

#include <iostream>

using namespace std;

Cat::Cat()
{
	cout << "Cat Created" << endl;
}

Cat::~Cat()
{
	cout << "Cat Destroyed" << endl;
}

void Cat::Response()
{
	Animal::Response();
	cout << "Said MEOW" << endl;
}