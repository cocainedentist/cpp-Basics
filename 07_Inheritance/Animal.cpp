#include "Animal.h"

#include <iostream>

using namespace std;

Animal::Animal()
{
	cout << "Animal Created" << endl;
}

Animal::~Animal()
{
	cout << "Animal Destroyed" << endl;
}

void Animal::Response()
{
	cout << "Staring.. ";
}